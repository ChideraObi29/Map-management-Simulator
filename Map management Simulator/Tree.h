#pragma once
#include "Users.h"

class Tree
{
private:

    struct Node
    {
        Users* user;
        Node* left;
        Node* right;

        Node(Users* user)
        {
            this->user = user;
            left = nullptr;
            right = nullptr;
        }
    };

    Node* root;

    void insertNode(Node*& current, Users* user);
    Node* searchNode(Node* current, int userID);
    void displayClientIDs(Node* current);

public:

    Tree();

    void insert(Users* user);

    Users* search(int userID);
    
    ~Tree();

    void destroyTree(Node* current);
    void displayAllClientIDs();
};
