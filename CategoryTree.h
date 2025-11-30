#ifndef CATEGORYTREE_H
#define CATEGORYTREE_H

#include "Drinks.h"
#include <iostream>
using namespace std;

struct CatNode {
    string category;
    Drinks stock;
    CatNode* left;
    CatNode* right;
};

class CategoryTree {
public:
    CatNode* root;

    CategoryTree();
    CatNode* insert(CatNode* node, string categ);
    void addCategory(string categ);
    CatNode* search(CatNode* node, string categ);
    void display(CatNode* node);
};

#endif