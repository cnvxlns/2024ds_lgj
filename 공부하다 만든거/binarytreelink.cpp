#include<bits/stdc++.h>

using namespace std;

class Node{
    friend class binarytree;
    private:
        int data;
        Node *left, *right;
};

class binarytree{
    private:
        Node *root;
    public:
        void insert(int n){
            Node* newNode = new Node;
            newNode->data = n;
            newNode->left = nullptr;
            newNode->right = nullptr;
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


void Solve();

int main(){
    cin.tie(0)->sync_with_stdio(0);
    Solve();
    return 0;
}


void Solve(){





}