#include <bintree.h>
#include <utils.h>
#include <menu.h>
#include <iostream>

int main()
{
    // std::cout << "A, A" << isGreater('A', 'A') << std::endl; // False
    // std::cout << "A, B" << isGreater('A', 'B') << std::endl; // False
    // std::cout << "B, A" << isGreater('B', 'A') << std::endl; // True
    // std::cout << "a, A" << isGreater('a', 'A') << std::endl; // True
    // std::cout << "A, a" << isGreater('A', 'a') << std::endl; // False
    // Todos los tests pasaron.
    // BinaryTree bintree = BinaryTree(new Node('A'));

    // bintree.insertFromRoot('a');
    // bintree.insertFromRoot('c');
    // bintree.insertFromRoot('b');
    // bintree.insertFromRoot('B');
    // bintree.insertFromRoot('C');
    // bintree.insertFromRoot('a');

    // bintree.showInOrderFromRoot();

    Menu menu;
    menu.show();

    return EXIT_SUCCESS;
}
