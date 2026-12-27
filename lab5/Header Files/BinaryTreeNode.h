#pragma once

//! \brief Структура узла бинарного дерева.
struct BinaryTreeNode
{
private:

    //! \brief Данные узла.
    int _data;

    //! \brief Левый дочерний узел.
    BinaryTreeNode* _left;

    //! \brief Правый дочерний узел.
    BinaryTreeNode* _right;

public:

    //! \brief Создает узел бинарного дерева.
    //! \param data Значение узла.
    BinaryTreeNode(int data);

    //! \brief Освобождает память.
    ~BinaryTreeNode();

    //! \brief Возвращает значение узла.
    //! \return Значение.
    int GetData();

    //! \brief Возвращает левый дочерний узел.
    //! \return Указатель на левый узел.
    BinaryTreeNode* GetLeft();

    //! \brief Устанавливает левый дочерний узел.
    //! \param node Левый дочерний узел.
    void SetLeft(BinaryTreeNode* node);

    //! \brief Возвращает правый дочерний узел.
    //! \return Указатель на правый узел.
    BinaryTreeNode* GetRight();

    //! \brief Устанавливает правый дочерний узел.
    //! \param node Правый дочерний узел.
    void SetRight(BinaryTreeNode* node);
};
