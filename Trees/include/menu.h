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

    void freeTree(BinaryTree *bintree); // Libera el árbol.

    void showTree(BinaryTree *bintree); // Pregunta el método de impresión y lo ejecuta.

    void searchTree(BinaryTree *bintree);
    void deleteTree(BinaryTree* bintree);
    void modifyTree(BinaryTree* bintree);

    void insertTree(BinaryTree *bintree);
    void credits();

    char readLetter(); // Lee una letra valida y limpia el resto de la linea.
};

#endif // Final de MENU_H
