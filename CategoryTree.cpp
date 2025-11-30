#include "CategoryTree.h"

CategoryTree::CategoryTree() {
    root = NULL; 
}

CatNode* CategoryTree::insert(CatNode* node, string categ) {
    if (!node) {
        CatNode* newNode = new CatNode;
        newNode->category = categ;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }

    if (categ < node->category)
        node->left = insert(node->left, categ);
    else
        node->right = insert(node->right, categ);

    return node;
}

void CategoryTree::addCategory(string categ) {
    root = insert(root, categ);
}

CatNode* CategoryTree::search(CatNode* node, string categ) {
        if (!node) return NULL;
        if (node->category == categ) return node;

        if (categ < node->category)
            return search(node->left, categ);
        return search(node->right, categ);
    }

void CategoryTree::display(CatNode* node) {
    if (!node) return;
    display(node->left);
    cout << node->category << ": " << endl; 
    node->stock.showStock();
    cout << endl;
    display(node->right);
}