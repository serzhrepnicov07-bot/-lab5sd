#include "../Header Files/Treap.h"

Treap::Treap()
{
    _root = nullptr;
}

Treap::~Treap()
{
    delete _root;
}

TreapNode* Treap::GetRoot()
{
    return _root;
}

void Treap::Split(TreapNode* root, int key,
                  TreapNode*& left, TreapNode*& right)
{
    if (root == nullptr)
    {
        left = nullptr;
        right = nullptr;
        return;
    }

    if (root->GetKey() < key)
    {
        TreapNode* tempLeft = nullptr;
        TreapNode* tempRight = nullptr;

        Split(root->GetRight(), key, tempLeft, tempRight);

        root->SetRight(tempLeft);
        left = root;
        right = tempRight;
    }
    else
    {
        TreapNode* tempLeft = nullptr;
        TreapNode* tempRight = nullptr;

        Split(root->GetLeft(), key, tempLeft, tempRight);

        root->SetLeft(tempRight);
        left = tempLeft;
        right = root;
    }
}

TreapNode* Treap::Merge(
    TreapNode* left, TreapNode* right)
{
    if (left == nullptr)
    {
        return right;
    }

    if (right == nullptr)
    {
        return left;
    }

    if (left->GetPriority() > right->GetPriority())
    {
        left->SetRight( Merge(left->GetRight(), right));
        return left;
    }
    else
    {
        right->SetLeft(Merge(left, right->GetLeft()));
        return right;
    }
}

TreapNode* Treap::InsertNode(
    TreapNode* node, int key, int priority)
{
    if (node == nullptr)
    {
        return new TreapNode(key, priority);
    }

    if (key < node->GetKey())
    {
        node->SetLeft(InsertNode(node->GetLeft(), key, priority));

        if (node->GetLeft()->GetPriority() > node->GetPriority())
        {
            TreapNode* temp = node->GetLeft();
            node->SetLeft(temp->GetRight());
            temp->SetRight(node);
            return temp;
        }
    }
    else if (key > node->GetKey())
    {
        node->SetRight(InsertNode(node->GetRight(), key, priority));

        if (node->GetRight()->GetPriority() > node->GetPriority())
        {
            TreapNode* temp = node->GetRight();
            node->SetRight(temp->GetLeft());
            temp->SetLeft(node);
            return temp;
        }
    }

    return node;
}

void Treap::Insert(int key, int priority)
{
    _root = InsertNode(_root, key, priority);
}

TreapNode* Treap::RemoveNode(TreapNode* node, int key)
{
    if (node == nullptr)
    {
        return nullptr;
    }

    if (key < node->GetKey())
    {
        node->SetLeft(RemoveNode(node->GetLeft(), key));
    }
    else if (key > node->GetKey())
    {
        node->SetRight( RemoveNode(node->GetRight(), key));
    }
    else
    {
        TreapNode* temp = Merge(node->GetLeft(), node->GetRight());
        node->SetLeft(nullptr);
        node->SetRight(nullptr);
        delete node;
        return temp;
    }

    return node;
}

void Treap::Remove(int key)
{
    _root = RemoveNode(_root, key);
}

TreapNode* Treap::Search(int key)
{
    TreapNode* current = _root;

    while (current != nullptr)
    {
        if (key == current->GetKey())
        {
            return current;
        }
        else if (key < current->GetKey())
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

void Treap::InsertNaive(int key, int priority)
{
    TreapNode* left = nullptr;
    TreapNode* right = nullptr;

    Split(_root, key, left, right);

    TreapNode* newNode = new TreapNode(key, priority);
    TreapNode* mergedLeft = Merge(left, newNode);
    _root = Merge(mergedLeft, right);
}

void Treap::RemoveNaive(int key)
{
    TreapNode* left = nullptr;
    TreapNode* middleAndRight = nullptr;

    Split(_root, key, left, middleAndRight);

    TreapNode* middle = nullptr;
    TreapNode* right = nullptr;

    Split(middleAndRight, key + 1, middle, right);

    delete middle;

    _root = Merge(left, right);
}
