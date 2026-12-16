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

//So my chosen system uses a Binary Search Tree to organise user objects using their unique user IDs.
//Each node contains a pointer to a Users object and two pointers to its children. 
//Each user's ID determines whether the program moves to the left or right branch of the tree.
//The 2 functions above ensure that the dynamically allocated tree nodes are deleted when the tree is destroyed, for memory managemnt.