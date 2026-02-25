#pragma once
#include <string>
#include <sstream>

using namespace std;

class Dictionary {
private:
    struct Node {
        string english;
        string ukrainian;
        Node* left;
        Node* right;
    };

    Node* root;

 
    Node* createNode(string eng, string ukr);
    void addNode(Node*& node, string eng, string ukr);
    void displayInOrder(Node* node) const;
    void toStringRecursive(Node* node, stringstream& ss) const;
    string searchNode(Node* node, string eng) const;
    void clearTree(Node* node);

public:
    
    bool Init();              
    void Read();              
    void Display() const;     
    string toString() const;  

    string Search(string eng) const; 
    void Cleanup();           
};






