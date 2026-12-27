#include "../Header Files/BinaryTreeNode.h"

BinaryTreeNode::BinaryTreeNode(int data)
{
    _data = data;
    _left = nullptr;
    _right = nullptr;
}

BinaryTreeNode::~BinaryTreeNode()
{
    delete _left;
    delete _right;
}

int BinaryTreeNode::GetData()
{
    return _data;
}

BinaryTreeNode* BinaryTreeNode::GetLeft()
{
    return _left;
}

void BinaryTreeNode::SetLeft(BinaryTreeNode* node)
{
    _left = node;
}

BinaryTreeNode* BinaryTreeNode::GetRight()
{
    return _right;
}

void BinaryTreeNode::SetRight(BinaryTreeNode* node)
{
    _right = node;
}