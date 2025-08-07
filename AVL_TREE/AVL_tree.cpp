#include<bits/stdc++.h>
using namespace std;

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

   return x;
}

Node* leftRotate(Node* node){

    Node* x= node->right;
    Node* T2= x->left;

    x->left=node;
    node->right= T2;

    node->height= 1+ max(height(node->left), height(node->right));
    x->height= 1+ max(height(x->left), height(x->right));

    return x;
}

Node* insert(Node* node, int key){

    if(!node) return new Node(key);

    else if(key<node->val){

        node->left= insert(node->left, key);

    }else if(key> node->val){

        node->right= insert(node->right, key);
    }
    else return node;

    node->height= 1+ max(height(node->left), height(node->right));

    int balance= getBlanceFactor(node);

    if(balance>1 && key< node->left->val){

        return rightRotate(node);
    }

    if(balance<-1 && key>node->right->val){

       return leftRotate(node);
    }


    if (balance > 1 && key > node->left->val) {
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }
    
    if (balance < -1 && key < node->right->val) {
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }
    return node;
}

void levelOrder(Node* root){

    queue<Node*> q;
    q.push(root);

    while(!q.empty()){

        int sz= q.size();

        while(sz--){

            auto node= q.front();
            q.pop();

            cout<<node->val<<" ";

            if(node->left) q.push(node->left);
            if(node->right) q.push(node->right);
        }

        cout<<endl;
    }
}



int main(){

    Node* root= nullptr;
    int values[] = { 12, 8, 18, 5, 11, 17, 4 };
    for (int val : values) {
        root = insert(root, val);
    }

    cout<<"Level Order Traversal of AVL Tree"<<endl;

    levelOrder(root);


}