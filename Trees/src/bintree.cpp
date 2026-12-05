#include <bintree.h>
#include <utils.h>

#include <iostream>

void BinaryTree::insert(Node **n, char v)
{
    if (*n)
    {
        if (is_greater(v, (*n)->Info)) insert(&(*n)->R, v);
        else insert(&(*n)->L, v);
    }
    else *n = new Node(v);
}

void BinaryTree::insertFromRoot(char v)
{
    insert(&R, v);
}

void BinaryTree::showInOrder(Node *n)
{
    if (n == nullptr) return;

    showInOrder(n->L);
    std::cout << n->Info << std::endl;
    showInOrder(n->R);
}

void BinaryTree::showInOrderFromRoot() { showInOrder(R); }
