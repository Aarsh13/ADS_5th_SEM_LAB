#include<bits/stdc++.h>
ui

struct Node{

    int val, height;
    Node *left, *right;

    Node(int key){

        this->val=key;
        this->left=nullptr;
        this->right=nullptr;
        this->height=1;
        
    }
};

int height(Node* node){

    return node? node->height: 0;
}

int getBlanceFactor(Node* node){

    return node? height(node->left)- height(node->right): 0;
}

Node* rightRotate(Node* node){

   Node* x= node->left;
   Node* T2= x->right;

   x->right= node;
   node->left= T2;

  
   node->height= 1+ max(height(node->left), height(node->right));
   x->height= 1+ max(height(x->left), height(x->right));


}