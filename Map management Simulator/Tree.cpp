#include "Tree.h"

Tree::Tree()
{
    root = nullptr;
}

void Tree::insert(Users* user)
{
    insertNode(root, user);
}

void Tree::insertNode(Node*& current, Users* user)
{
    //So if the current node is empty, I will create a new node with the user and return
    if (current == nullptr)
    {
        current = new Node(user);
        return;
    }

    //The smaller ID will go to the left side
    if (user->getUserID() < current->user->getUserID())
    {
        insertNode(current->left, user);
    }

    //The larger ID will go to the right side
    else if (user->getUserID() > current->user->getUserID())
    {
        insertNode(current->right, user);
    }
}

Tree::Node* Tree::searchNode(Tree::Node* current, int userID)
{
    // User does not exist
    if (current == nullptr)
    {
        return nullptr;
    }

    // User found
    if (current->user->getUserID() == userID)
    {
        return current;
    }

    // Search left
    if (userID < current->user->getUserID())
    {
        return searchNode(current->left, userID);
    }

    // Search right
    return searchNode(current->right, userID);
}


Users* Tree::search(int userID)
{
    Node* result = searchNode(root, userID);

    if (result != nullptr)
    {
        return result->user;
    }

    return nullptr;
}

Tree::~Tree()
{
    destroyTree(root);
}

void Tree::destroyTree(Node* current)
{
    if (current == nullptr)
    {
        return;
    }

    destroyTree(current->left);
    destroyTree(current->right);

    delete current;
}