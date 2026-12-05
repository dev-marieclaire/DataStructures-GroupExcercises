#pragma once
#ifndef MENU_H
#define MENU_H

#include <bintree.h>

class Menu
{
public:
    void clearScreen();
    void pressEnter();

    void show(); // Despliega el menú.

    // void freeTree(); // Libera el árbol.

    void showTree(BinaryTree *bintree); // Pregunta el método de impresión y lo ejecuta.

    // void searchTree();

    void insertTree(BinaryTree *bintree);
    void credits();
};

#endif // Final de MENU_H
