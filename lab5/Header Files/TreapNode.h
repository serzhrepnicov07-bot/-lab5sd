#pragma once

//! \brief Структура узла декартова дерева.
struct TreapNode
{
private:

    //! \brief Ключ узла.
    int _key;

    //! \brief Приоритет узла.
    int _priority;

    //! \brief Левый дочерний узел.
    TreapNode* _left;

    //! \brief Правый дочерний узел.
    TreapNode* _right;

public:

    //! \brief Создает узел декартова дерева.
    //! \param key Ключ узла.
    //! \param priority Приоритет узла.
    TreapNode(int key, int priority);

    //! \brief Освобождает память.
    ~TreapNode();

    //! \brief Возвращает ключ узла.
    //! \return Ключ узла.
    int GetKey();

    //! \brief Возвращает приоритет узла.
    //! \return Приоритет узла.
    int GetPriority();

    //! \brief Возвращает левый дочерний узел.
    //! \return Левый дочерний узел.
    TreapNode* GetLeft();

    //! \brief Устанавливает левый дочерний узел.
    //! \param node Левый дочерний узел.
    void SetLeft(TreapNode* node);

    //! \brief Возвращает правый дочерний узел.
    //! \return Правый дочерний узел.
    TreapNode* GetRight();

    //! \brief Устанавливает правый дочерний узел.
    //! \param node Правый дочерний узел.
    void SetRight(TreapNode* node);
};