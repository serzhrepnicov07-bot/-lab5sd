#pragma once

#include "BinaryTreeNode.h"

//! \brief Выводит дерево на экран.
//! \param root Корень дерева.
void PrintTree(BinaryTreeNode* root);

//! \brief Выводит симметричный обход.
//! \param node Текущий узел.
void PrintInOrder(BinaryTreeNode* node);

//! \brief Запускает меню бинарного дерева.
void RunBinaryTreeMenu();