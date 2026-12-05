#pragma once
#ifndef NODE_H
#define NODE_H

class Node
{
public:
    char Info;
    Node* L;
    Node* R;

    Node(const char& v) : Info(v), L(nullptr), R(nullptr) {}
};

#endif // Final de NODE_H
