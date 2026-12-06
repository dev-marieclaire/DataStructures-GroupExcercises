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
{ insert(&R, v); }

void BinaryTree::free(Node *n) {
    if (n == nullptr) return;

    free(n->L);
    free(n->R);
    n->L = nullptr;
    n->R = nullptr;
}

void BinaryTree::freeFromRoot() 
{ 
    free(R); 
    R = nullptr;
}

void BinaryTree::showPreOrder(Node *n)
{
    if (n == nullptr) return;

    std::cout << n->Info << std::endl;
    showPreOrder(n->L);
    showPreOrder(n->R);
}

void BinaryTree::showInOrder(Node *n)
{
    if (n == nullptr) return;

    showInOrder(n->L);
    std::cout << n->Info << std::endl;
    showInOrder(n->R);
}

void BinaryTree::showPostOrder(Node *n)
{
    if (n == nullptr) return;

    showPostOrder(n->L);
    showPostOrder(n->R);
    std::cout << n->Info << std::endl;
}

// Eliminar y Modificar lo necesitan; descomentar o reemplazar por su version.
//
Node *BinaryTree::search(Node *n, char v)
{
    if (n == nullptr) return nullptr;
    if (n->Info == v) return n;

    if (is_greater(v, n->Info)) return search(n->R, v);
    return search(n->L, v); 
}

Node *BinaryTree::searchFromRoot(char v)
{
    return search(R, v);
}


// ---------- Buscar padre ----------

Node* BinaryTree::searchParent(Node* n, Node* e)
{
    if (n == nullptr) return nullptr;
    if (n->L == e || n->R == e) return n;

    Node* p = searchParent(n->L, e);
    if (p) return p;
    return searchParent(n->R, e);
}

// ---------- Eliminar ----------

Node* BinaryTree::remove(Node* n, char v)
{
    Node* E = search(n, v);
    if (E == nullptr) return nullptr;

    // Tiene 2 hijos: se intercambia con el mayor del subarbol izquierdo.
    if (E->R && E->L)
    {
        Node* T = E->L;
        while (T->R) T = T->R;

        char temp = T->Info;
        T->Info = E->Info;
        E->Info = temp;
        return remove(T, v);
    }

    // No tiene hijos (hoja).
    if (E->R == nullptr && E->L == nullptr)
    {
        if (E == R)
        {
            R = nullptr;
            return E;
        }
        Node* P = searchParent(R, E);
        if (P->L == E) P->L = nullptr;
        else P->R = nullptr;
        return E;
    }

    // Solo tiene hijo derecho.
    if (E->R)
    {
        if (E == R)
        {
            R = E->R;
            E->R = nullptr;
            return E;
        }
        Node* P = searchParent(R, E);
        if (P->L == E) P->L = E->R;
        else P->R = E->R;
        E->R = nullptr;
        return E;
    }

    // Solo tiene hijo izquierdo.
    if (E == R)
    {
        R = E->L;
        E->L = nullptr;
        return E;
    }
    Node* P = searchParent(R, E);
    if (P->L == E) P->L = E->L;
    else P->R = E->L;
    E->L = nullptr;
    return E;
}

Node* BinaryTree::removeFromRoot(char v)
{
    return remove(R, v);
}

// ---------- Modificar ----------

void BinaryTree::modify(Node* n, char v)
{
    Node* E = remove(n, v);
    if (E == nullptr)
    {
        std::cout << "Valor no encontrado" << std::endl;
        return;
    }

    char temp;
    std::cout << "Dame nuevo valor: ";
    std::cin >> temp;
    insert(&R, temp);
    delete E;
}

void BinaryTree::modifyFromRoot(char v)
{
    modify(R, v);
}

void BinaryTree::showPreOrderFromRoot() { showPreOrder(R); }
void BinaryTree::showInOrderFromRoot() { showInOrder(R); }
void BinaryTree::showPostOrderFromRoot() { showPostOrder(R); }