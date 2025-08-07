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

   Node* x= y->left;
   Node* 
}