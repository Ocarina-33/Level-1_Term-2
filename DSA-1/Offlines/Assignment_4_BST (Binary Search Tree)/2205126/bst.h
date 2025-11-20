#include <iostream>

using namespace std;

struct Node
{
    int val;
    Node *left;
    Node *right;
};



Node *insertNode(Node *node, int val)
{
    if(node==nullptr){
        node = new Node();
        node->val=val;
        node->left=nullptr;
        node->right=nullptr;
    }

   else if(val < node->val){
        node->left=insertNode(node->left,val);
    }

    else if(val > node->val){
        node->right= insertNode(node->right,val);
    }

    return node;



    // Write your codes here
    // This function takes a pointer to the root of the BST and 
    // the value to be inserted
    // Returns the pointer to the root of the modified BST.
}

Node *deleteNode(Node *node, int val)
{
    if(node == nullptr){
        return node;
    }

    else if(val < node->val){
        node->left= deleteNode(node->left,val);
    }

    else if(val > node->val){
        node->right = deleteNode( node->right, val);
    }

    else {

          if (node->left == nullptr && node->right == nullptr) {         // node is just a leaf
            delete node;
            node=nullptr;
            return node;
        }
                                                    
  // either left or right child
       if(node->left == nullptr){
            Node *temp= node;
            node=node->right;
            delete temp;
            return node;
        }

         if(node->right == nullptr){
            Node * temp = node;
            node=node->left;
            delete temp;
            return node;
        }


// in case of node with two childrens
       else{
        Node *rigthMin = node->right;
        while(rigthMin->left != nullptr){
            rigthMin= rigthMin->left;
        }

        node->val = rigthMin->val;

        node->right=deleteNode(node->right, rigthMin->val);

       }


    }

        return node;

    // Write your codes here
    // This function takes a pointer to the root of the BST and 
    // the value to be deleted.
    // Returns the pointer to the root of the modified BST.
}

Node* find(Node *node, int val)
{

    if( node == nullptr || node->val == val){
        return node;
    }

    if(val < node->val){
        return find(node->left, val);
    }
    else if (val > node->val){
        return find(node->right,val);
    }



    // Write your codes here
    // This function takes a pointer to the root of the BST and 
    // the value to be searched.
    // Returns the pointer to the node that contains val.
    // Returns NULL if not found.
}

void inOrder(Node *node)
{
    if(node == nullptr){
        return;
    }

    inOrder(node->left);
    cout<<node->val<<" ";
    inOrder(node->right);

    // Write your codes here
    // This function takes a pointer to the root of the BST
    // Prints the in-order traversal of the given BST
}

void preOrder(Node *node)
{
    if(node == nullptr ){
        return;
    }    

    cout<<node->val<<" ";
    preOrder(node->left);
    preOrder(node->right);
    
    
    // Write your codes here
    // This function takes a pointer to the root of the BST
    // Prints the pre-order traversal of the given BST
}

void postOrder(Node *node)
{
    if(node == nullptr ){
        return;
    }    

    postOrder(node->left);
    postOrder(node->right);
    cout<<node->val<<" ";
    // Write your codes here
    // This function takes a pointer to the root of the BST
    // Prints the post-order traversal of the given BST
}

void printTree(Node *root){
  
    if(root == nullptr){
        cout<<"_ ";
        return;
    }
    
    cout<<root->val << " ";
    if (root->left != nullptr || root->right != nullptr){
    cout<<"( ";
    printTree(root->left);
    cout<<", ";
    printTree(root->right);
    cout<<") ";

    }



    // Write your codes here
    // This function takes a pointer to the root of the BST
    // Prints parenthesized representation of the given BST
}