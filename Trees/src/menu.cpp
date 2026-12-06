#include <menu.h>

#include <iostream>

void Menu::clearScreen()
{
#ifdef _WIN32
    std::system("cls");
#else
    std::system("clear");
#endif
}

void Menu::pressEnter()
{
    std::cout << "\nPresione ENTER para continuar...";
    std::string dummy;
    std::getline(std::cin, dummy);
}

void Menu::freeTree(BinaryTree *bintree) {
    if (bintree->isEmpty()) {
        std::cout << "El árbol está vacío." << std::endl;
        return;
    }

    bintree->freeFromRoot();
    std::cout << "Árbol liberado" << std::endl;
}

void Menu::showTree(BinaryTree *bintree)
{
    if (bintree->isEmpty())
    {
        std::cout << "El árbol está vacío." << std::endl;
        return;
    }

    char option;

    std::cout << "Elige uno de los tres metodos:\n 1) Pre-order\n 2) In-order\n 3) Post-order\n>> ";
    std::cin >> option;

    switch (option)
    {
        case '1':
            bintree->showPreOrderFromRoot();
            break;
        case '2':
            bintree->showInOrderFromRoot();
            break;
        case '3':
            bintree->showPostOrderFromRoot();
            break;
    }
}

void Menu::searchTree(BinaryTree* bintree)
{
    char val;

    std::cout << "Introduce el valor a buscar:\n>> ";
    std::cin >> val;

    Node* e = bintree->searchFromRoot(val);
    if (e == nullptr)
    {
        std::cout << "Valor no encontrado" << std::endl;
        return;
    }

    std::cout << "Valor encontrado exitosamente en la dirección: " << e << std::endl;
}

void Menu::insertTree(BinaryTree *bintree)
{
    char val;
    bool is_valid = false;

    std::cout << "Introduce un valor:\n>> ";

    do
    {
        std::cin >> val;

        is_valid =  (val >= 'a' && val <= 'z') ||
                    (val >= 'A' && val <= 'Z');

        if (!is_valid)
        {
            std::cout << "Entrada invalida, vuelva a intentar." << std::endl;
            // pressEnter();
        }

    } while (!is_valid);

    bintree->insertFromRoot(val);
}

void Menu::deleteTree(BinaryTree* bintree)
{
    char val;

    std::cout << "Introduce el valor a eliminar:\n>> ";
    std::cin >> val;

    Node* e = bintree->removeFromRoot(val);
    if (e == nullptr)
    {
        std::cout << "Valor no encontrado" << std::endl;
        return;
    }

    delete e;
    std::cout << "Valor eliminado" << std::endl;
}

void Menu::modifyTree(BinaryTree* bintree)
{
    char val;

    std::cout << "Introduce el valor a modificar:\n>> ";
    std::cin >> val;

    bintree->modifyFromRoot(val);
}

void Menu::credits()
{
    std::cout << "\n*********************************************************\n"
              << "  ESTRUCTURAS DE DATOS, Unidad III:\n"
              << "  Practica de Árboles de Búsqueda Binarios\n"
              << "--------------------------------------------\n"
              << "  Integrantes:\n"
              << "    - Jaime Benítez               (Matricula: 25420048)\n"
              << "    - Fernanda Tovar Osuna        (Matricula: 25420199)\n"
              << "    - Jesús Emanuel               (Matricula: 24170034)\n"
              << "*********************************************************\n";
}

void Menu::show()
{
    char option;

    BinaryTree bintree = BinaryTree();

    do
    {
        std::cout << "Ingrese una opción:" << std::endl;
        std::cout << " 0) Salir\n 1) Liberar\n 2) Mostrar\n 3)Buscar\n 4) Insertar\n 5) Eliminar\n 6) Modificar\n>> ";
        std::cin >> option;
        switch (option)
        {
            case '0':
                exit(EXIT_SUCCESS);
                break;
            case '1':
                freeTree(&bintree);
                break;
            case '2':
                showTree(&bintree);
                break;
            case '3':
                searchTree(&bintree);
                break;
            case '4':
                insertTree(&bintree);
                break;
            case '5':
                deleteTree(&bintree);
                break;
            case '6':
                modifyTree(&bintree);
                break;
            case '7':
                credits();
                break;
        }
    } while(option != '0');
}