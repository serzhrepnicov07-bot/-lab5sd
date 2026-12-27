#pragma once

#include "../Header Files/BinaryTreeNode.h"

//! \brief Структура бинарного дерева поиска.
struct BinaryTree
{
private:

    //! \brief Корень дерева.
    BinaryTreeNode* _root;

    //! \brief Рекурсивно добавляет узел.
    //! \param node Текущий узел.
    //! \param data Значение.
    //! \return Новый корень поддерева.
    BinaryTreeNode* InsertNode(BinaryTreeNode* node, int data);

    //! \brief Рекурсивно удаляет узел.
    //! \param node Текущий узел.
    //! \param data Значение.
    //! \return Новый корень поддерева.
    BinaryTreeNode* DeleteNode(BinaryTreeNode* node, int data);

public:

    //! \brief Создает бинарное дерево.
    BinaryTree();

    //! \brief Освобождает память.
    ~BinaryTree();

    //! \brief Возвращает корень дерева.
    //! \return Указатель на корень.
    BinaryTreeNode* GetRoot();

    //! \brief Добавляет узел в дерево.
    //! \param data Значение узла.
    void AddElement(int data);

    //! \brief Удаляет узел из дерева.
    //! \param data Значение узла.
    void RemoveElement(int data);

    //! \brief Ищет узел по значению.
    //! \param data Значение.
    //! \return Указатель на узел или nullptr.
    BinaryTreeNode* SearchElement(int data);

    //! \brief Возвращает узел с минимальным значением.
    //! \return Указатель на узел.
    BinaryTreeNode* GetMinNode();

    //! \brief Возвращает узел с максимальным значением.
    //! \return Указатель на узел.
    BinaryTreeNode* GetMaxNode();
};