#include<bits/stdc++.h>

using namespace std;

class Node {
public:
    int data;
    Node *left, *right;
    bool leftThread, rightThread;

    Node(int val) : data(val), left(nullptr), right(nullptr), leftThread(false), rightThread(false) {}
};

class Threadedbinarytree{
    private:
        Node *root;

        Node *leftmost(Node *node){
            while(node && !node->leftThread){
                node = node->left;
            }
            return node;
        }
    public:
        Threadedbinarytree(){
            root = nullptr;
        }
        void insert(int key){
            Node* newNode = new Node(n);

            if(root == nullptr){
                root = newNode;
                return;
            }

            Node *cur = root, *parent = nullptr;

            while(cur){
                parent = cur;
                if(key < cur->data){
                    if(!cur->leftThread){
                        cur = cur->left;
                    }
                }
            }
        }
        void preorder(Node *curnode){
            cout << curnode->data;
            preorder(curnode->left);
            preorder(curnode->right);
        }
        void levelorder(){
            queue<Node*> q;
            q.push(root);
            while(!q.empty()){
                Node *curnode = q.front();
                q.pop();
                cout << curnode->data;
                q.push(curnode->left);
                q.push(curnode->right);
            }
        }
        int countnodes(Node* curnode){
            if(curnode == nullptr){
                return 0;
            }
            return 1 + countnodes(curnode->left) + countnodes(curnode->right);
        }
        int depth(Node* curnode){
            if(curnode == nullptr){
                return 0;
            }
            return 1 + max(depth(curnode->left), depth(curnode->right));
        }
        Node *treecpy(Node *curnode){
            Node *ret = nullptr;
            if(curnode != nullptr){
                ret = new Node;
                ret->data = curnode->data;
                ret->left = treecpy(curnode->left);
                ret->right = treecpy(curnode->right);
            }
            return ret;
        }
};
int main(){
    return 0;
}