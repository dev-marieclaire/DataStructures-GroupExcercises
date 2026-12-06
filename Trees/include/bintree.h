#pragma once
#ifndef BINTREE_H
#define BINTREE_H

#include "node.h"

class BinaryTree
{
private:
    Node *R;
    int level;
    int degree;

public:
    Node *root() { return R; }
    bool isEmpty() { return R == nullptr; }

    BinaryTree()
    {
        R = nullptr;
        level = 0;
        degree = 0;
    }

    BinaryTree(Node *n)
    {
        R = n;
        level = 0;
        degree = 0;
    }
    
    // free(); // librerar

    void showInOrder(Node *n);
    void showInOrderFromRoot();

    // showPreOrder(Node *n);
    // showPreOrderFromRoot();

    // showPostOrder(Node *n);
    // showPostOrderFromRoot();

  
    // Node *search(Node *n, char v);   
    // Node *searchFromRoot(char v);
    Node* searchParent(Node* n, Node* e); // buscar padre

    void insert(Node **n, char v);
    void insertFromRoot(char v);

    Node* remove(Node* n, char v); // eliminar
    Node* removeFromRoot(char v);

    void modify(Node* n, char v); // modificar
    void modifyFromRoot(char v);
};

#endif // Final de BINTREE_H
