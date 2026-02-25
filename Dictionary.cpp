#include "Dictionary.h"
#include <iostream>
#include <sstream>

using namespace std;

bool Dictionary::Init()
{
    root = nullptr;
    return true;
}

Dictionary::Node* Dictionary::createNode(string eng, string ukr)
{
    Node* newNode = new Node;
    newNode->english = eng;
    newNode->ukrainian = ukr;
    newNode->left = nullptr;
    newNode->right = nullptr;   
    return newNode;
}

void Dictionary::addNode(Node*& node, string eng, string ukr)
{
    if (node == nullptr)
    {
        node = createNode(eng, ukr);
    }
    else if (eng < node->english)
    {
        addNode(node->left, eng, ukr);
    }
    else if (eng > node->english)
    {
        addNode(node->right, eng, ukr);
    }
}

void Dictionary::Read()
{
    string eng, ukr;
    cout << "Enter English word: ";
    cin >> eng;
    cout << "Enter Ukrainian translation: ";
    cin >> ukr;

    addNode(root, eng, ukr);   
}

string Dictionary::searchNode(Node* node, string eng) const
{
    if (node == nullptr) return "Word not found";
    if (eng == node->english) return node->ukrainian;
    if (eng < node->english) return searchNode(node->left, eng);
    return searchNode(node->right, eng);
}

string Dictionary::Search(string eng) const
{
    return searchNode(root, eng);
}

void Dictionary::displayInOrder(Node* node) const
{
    if (node)
    {
        displayInOrder(node->left);
        cout << node->english << " - " << node->ukrainian << endl;
        displayInOrder(node->right);
    }
}

void Dictionary::Display() const
{
    if (root == nullptr)
        cout << "Dictionary is empty" << endl;
    else displayInOrder(root);
}

void Dictionary::toStringRecursive(Node* node, stringstream& ss) const
{
    if (node)
    {
        toStringRecursive(node->left, ss);
        ss << node->english << ":" << node->ukrainian << "; ";
        toStringRecursive(node->right, ss);
    }
}

string Dictionary::toString() const   
{
    if (root == nullptr) return "Empty";

    stringstream ss;
    toStringRecursive(root, ss);
    return ss.str();
}

void Dictionary::clearTree(Node* node)
{
    if (node)
    {
        clearTree(node->left);
        clearTree(node->right);
        delete node;     
    }
}
void Dictionary::Cleanup() {
    clearTree(root);
    root = nullptr;
}