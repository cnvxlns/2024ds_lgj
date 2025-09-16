#include<bits/stdc++.h>

using namespace std;

#define inf 0x3f3f3f3f

class Node{
    friend class bst;
    private:
        int data;
        Node *left, *right;
};

class bst{
    private:
        Node *root;
    public:
        bst(){
            root = nullptr;
        }
        ~bst(){

        }
        Node *recursivesearch(Node *cur, int key){
            if(cur == nullptr){
                return nullptr;
            }
            if(cur->data == key){
                return cur;
            }else if(cur->data < key){
                return recursivesearch(cur->right, key);
            }else{
                return recursivesearch(cur->left, key);
            }
        }
        Node *search(int key){
            Node *cur = root;
            while(cur != nullptr){
                if(key == cur->data){
                    return cur;
                }else if(cur->data < key){
                    cur = cur->right;
                }else{
                    cur = cur->left;
                }
            }
            return nullptr;
        }
        bool insert(int val){
            Node *newNode = new Node;
            newNode->data = val;
            Node *p = root, *q;
            while(p != nullptr){
                q = p;
                if(p->data == val){
                    return false;
                }else if(p->data < val){
                    p = p->right;
                }else{
                    p = p->left;
                }
            }
            if(root == nullptr){
                root = newNode;
            }else if(q->data < val){
                q->right = newNode;
            }else{
                q->left = newNode;
            }
            return true;
        }
        Node* remove(Node *cur, int val){
            if(cur == nullptr){
                return nullptr;
            }
            if(val == cur->data){
                if(cur->left == nullptr && cur->right == nullptr){  // case 1: delete a leaf node
                    delete cur;
                    return nullptr;
                }else if(cur->left == nullptr){ // case 2: delete a node with a child
                    Node* tmp = cur->right;
                    delete cur;
                    return tmp;
                }else if(cur->right == nullptr){
                    Node *tmp = cur->left;
                    delete cur;
                    return tmp;
                }else{  // case 3: delete a node with two children
                    Node* successor = findMin(cur->right);
                    cur->data = successor->data;
                    cur->right = remove(cur->right, successor->data);
                }
            }else if(val < cur->data){
                cur->left = remove(cur->left, val);
            }else{
                cur->right = remove(cur->right, val);
            }
        }
        Node* findMin(Node *cur){
            if(cur->left == nullptr){
                return cur;
            }else{
                return findMin(cur->left);
            }
        }
};

int main(){
    

    return 0;
}