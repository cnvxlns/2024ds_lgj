#include <bits/stdc++.h>

#define endl "\n"

using namespace std;

class node {
    friend class bst;
    private:
        string val;
        int freq;
        node *left, *right;

    public:
        node(string s) {
            val = s;
            freq = 1;
            left = nullptr;
            right = nullptr;
        }
};

class bst {
    private:
        node *root;
        void printHelper(node *current) {
            if (!current) {
                cout << "-";
                return;
            }
            cout << current->val << ":" << current->freq;
            if (!current->left && !current->right) {
                return;
            }
            cout << "(";
            if (current->left) {
                printHelper(current->left);
            } else {
                cout << "-";
            }
            cout << ",";
            if (current->right) {
                printHelper(current->right);
            } else {
                cout << "-";
            }

            cout << ")";
        }

    public:
        bst() {
            root = nullptr;
        }
        void addChild(string s) {
            node **current = &root;
            while (*current) {
                if ((*current)->val == s) {
                    (*current)->freq++;
                    return;
                } else if (s < (*current)->val) {
                    current = &((*current)->left);
                } else {
                    current = &((*current)->right);
                }
            }
            *current = new node(s);
        }
        void printbst() {
            if (!root) {
                cout << "-" << endl;
                return;
            }
            printHelper(root);
            cout << endl;
        }
};

void Solve();

int main() {
    cin.tie(0)->sync_with_stdio(0);
    Solve();
    return 0;
}

void Solve() {
    string s;

    while (getline(cin, s)) {
        bst tree;
        string temp = "";
        for (char i : s) {
            if (isalpha(i)) {
                temp += tolower(i);
            }else if(i == ' ' && !temp.empty()){
                tree.addChild(temp);
                temp = "";
            }else{
                continue;
            }
        }
        if (!temp.empty()) {
            tree.addChild(temp);
        }
        tree.printbst();
    }
}