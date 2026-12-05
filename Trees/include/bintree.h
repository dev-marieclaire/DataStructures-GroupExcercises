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

    // search(); // buscar
    // searchFromRoot(); // buscar

    void insert(Node **n, char v);
    void insertFromRoot(char v);

    // delete();
    
    // modify();
    // modifyFromRoot();
};

#endif // Final de BINTREE_H
