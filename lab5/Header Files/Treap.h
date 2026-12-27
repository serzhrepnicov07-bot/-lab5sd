#pragma once

#include "../Header Files/TreapNode.h"

//! \brief Структура декартова дерева.
struct Treap
{
private:

    //! \brief Корневой узел дерева.
    TreapNode* _root;

    //! \brief Разделяет дерево на два поддерева.
    //! \param root Корень дерева.
    //! \param key Ключ разделения.
    //! \param left Левая часть.
    //! \param right Правая часть.
    void Split(TreapNode* root, int key,
        TreapNode*& left, TreapNode*& right);

    //! \brief Объединяет два поддерева.
    //! \param left Левая часть.
    //! \param right Правая часть.
    //! \return Указатель на объединенное дерево.
    TreapNode* Merge(TreapNode* left, TreapNode* right);

    //! \brief Рекурсивно добавляет узел.
    //! \param node Текущий узел.
    //! \param key Ключ.
    //! \param priority Приоритет.
    //! \return Новый корень поддерева.
    TreapNode* InsertNode(
        TreapNode* node, int key, int priority);

    //! \brief Рекурсивно удаляет узел.
    //! \param node Текущий узел.
    //! \param key Ключ.
    //! \return Новый корень поддерева.
    TreapNode* RemoveNode(TreapNode* node, int key);

public:

    //! \brief Создает декартово дерево.
    Treap();

    //! \brief Освобождает память.
    ~Treap();

    //! \brief Возвращает корень дерева.
    //! \return Указатель на корень.
    TreapNode* GetRoot();

    //! \brief Добавляет узел в дерево.
    //! \param key Ключ.
    //! \param priority Приоритет.
    void Insert(int key, int priority);

    //! \brief Удаляет узел из дерева.
    //! \param key Ключ.
    void Remove(int key);

    //! \brief Неоптимизированная вставка.
    //! \param key Ключ.
    //! \param priority Приоритет.
    void InsertNaive(int key, int priority);

    //! \brief Неоптимизированное удаление. 
    //! \param key Ключ.
    void RemoveNaive(int key);

    //! \brief Ищет узел по ключу.
    //! \param key Ключ.
    //! \return Указатель на узел или nullptr.
    TreapNode* Search(int key);
};