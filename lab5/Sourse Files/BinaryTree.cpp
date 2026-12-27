#include "../Header Files/BinaryTree.h"

BinaryTree::BinaryTree()
{
    _root = nullptr;
}

BinaryTree::~BinaryTree()
{
    delete _root;
}

BinaryTreeNode* BinaryTree::GetRoot()
{
    return _root;
}

BinaryTreeNode* BinaryTree::InsertNode(
    BinaryTreeNode* node, int data)
{
    if (node == nullptr)
    {
        return new BinaryTreeNode(data);
    }

    if (data < node->GetData())
    {
        node->SetLeft(
            InsertNode(node->GetLeft(), data));
    }
    else if (data > node->GetData())
    {
        node->SetRight(
            InsertNode(node->GetRight(), data));
    }

    return node;
}

void BinaryTree::AddElement(int data)
{
    _root = InsertNode(_root, data);
}

BinaryTreeNode* BinaryTree::DeleteNode(
    BinaryTreeNode* node, int data)
{
    if (node == nullptr)
    {
        return node;
    }

    if (data < node->GetData())
    {
        node->SetLeft(
            DeleteNode(node->GetLeft(), data));
    }
    else if (data > node->GetData())
    {
        node->SetRight(
            DeleteNode(node->GetRight(), data));
    }
    else
    {
        if (node->GetLeft() == nullptr)
        {
            BinaryTreeNode* temp = node->GetRight();
            node->SetRight(nullptr);
            delete node;
            return temp;
        }
        else if (node->GetRight() == nullptr)
        {
            BinaryTreeNode* temp = node->GetLeft();
            node->SetLeft(nullptr);
            delete node;
            return temp;
        }

        BinaryTreeNode* temp = node->GetRight();

        while (temp->GetLeft() != nullptr)
        {
            temp = temp->GetLeft();
        }

        int minValue = temp->GetData();

        node->SetRight(DeleteNode(
            node->GetRight(), minValue));

        BinaryTreeNode* newNode = new BinaryTreeNode(minValue);
        newNode->SetLeft(node->GetLeft());
        newNode->SetRight(node->GetRight());

        node->SetLeft(nullptr);
        node->SetRight(nullptr);
        delete node;

        return newNode;
    }

    return node;
}

void BinaryTree::RemoveElement(int data)
{
    _root = DeleteNode(_root, data);
}

BinaryTreeNode* BinaryTree::SearchElement(int data)
{
    BinaryTreeNode* current = _root;

    while (current != nullptr)
    {
        if (data == current->GetData())
        {
            return current;
        }
        else if (data < current->GetData())
        {
            current = current->GetLeft();
        }
        else
        {
            current = current->GetRight();
        }
    }

    return nullptr;
}

BinaryTreeNode* BinaryTree::GetMinNode()
{
    if (_root == nullptr)
    {
        return nullptr;
    }

    BinaryTreeNode* current = _root;

    while (current->GetLeft() != nullptr)
    {
        current = current->GetLeft();
    }

    return current;
}

BinaryTreeNode* BinaryTree::GetMaxNode()
{
    if (_root == nullptr)
    {
        return nullptr;
    }

    BinaryTreeNode* current = _root;

    while (current->GetRight() != nullptr)
    {
        current = current->GetRight();
    }

    return current;
}