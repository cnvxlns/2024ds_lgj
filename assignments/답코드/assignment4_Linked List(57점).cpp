#include <bits/stdc++.h>
#define Size 100100
#define endl "\n"
#define sp " "
using namespace std;
void Solve();
class Node{
    public:
    int value;
    Node* next;

    Node(int value): value(value), next(nullptr){}
};
class LinkedList{
    public:
        LinkedList() : first(nullptr){}
        int getListSize(){
            int ret = 0;
            for(Node* i = first; i != nullptr; i = i->next){
                ret++; 
            }
            return ret;
        }
        ~LinkedList() {
            Node* current = first;
            while(current != nullptr) {
                Node* temp = current;
                current = current->next;
                delete temp;
            }
        }
        int Insert(int pos, int val){
            Node* newNode = new Node(val);
            int s = getListSize();
            if (pos < 0 || (pos > s && pos != 99) || s >=  100){
                delete newNode;
                return 100;
            }else if (pos == 0){
                newNode->next = first;
                first = newNode;
                return 0;
            }else if (pos == 99){
                if (first == nullptr){
                    first = newNode;
                    return 0;
                }
                Node* current = first;
                while(current->next != nullptr){
                    current = current->next;
                }
                current->next = newNode;
                return 0;
            }else{
                Node* current = first;
                for (int i = 0; i < pos - 1 && current != nullptr; i++) {
                    current = current->next;
                }
                if (current == nullptr) {
                    delete newNode;
                    return 100;
                }
                newNode->next = current->next;
                current->next = newNode;
                return 0;
            }
        }
        int Delete(int val){
            if(first == nullptr){
                return 101;
            }
            if(first->value == val){
                Node *temp = first;
                first = first->next;
                delete temp;
                return 0;
            }
            Node* current = first;
            while(current->next != nullptr && current->next->value != val){
                current = current->next;
            }
            if(current->next != nullptr){
                Node *temp = current->next;
                current->next = current->next->next;
                delete temp;
                return 0;
            }
            return 101;
        }
        int Reverse(){
            if(first == nullptr){
                return 102;
            }
            Node* previous = nullptr;
            Node* current = first;
            Node* next = nullptr;
            while(current != nullptr){
                next = current->next;
                current->next = previous;
                previous = current;
                current = next;
            }
            first = previous;
            return 0;
        }
        int Search(int val){
            Node* current = first;
            int i = 0;
            while(current != nullptr){
                if(current->value == val){
                    return i;
                }
                current = current->next;
                i++;
            }
            return 103;
        }
        int Sub(int ps, int pe){
            int size = getListSize();
            if(ps < 0 || pe < ps || pe >= size || ps >= size){
                return 104;
            }
            Node* current = first;
            int i = 0;
            while(i < ps && current != nullptr){
                current = current->next;
                i++;
            }
            for(; current != nullptr && i <= pe; ++i){
                cout << current->value << " -> ";
                current = current->next;
            }
            cout << "NULL" << endl;
            return 0;
        }
        
        int Frequency(int v){
            Node* current = first;
            int cnt = 0;
            while(current != nullptr){
                if(current->value == v){
                    cnt++;
                }
                current = current->next;
            }
            return cnt;
        }
        
        int Sort(){
            if(first == nullptr){
                return 105;
            }
            Node *i, *j;
            for(i = first; i != nullptr; i = i->next){
                for(j = i->next; j != nullptr; j = j->next){
                    if(i->value > j->value){
                        int tmp = i->value;
                        i->value = j->value;
                        j->value = tmp;
                    }
                }
            }
            return 0;
        }
        void printList(){
            if (first == nullptr){
                cout << "NULL" << endl;
                return;
            }
            Node* i = first;
            while(i->next != nullptr){
                cout << i->value << " -> ";
                i = i->next;
            }
            cout << i->value << " -> NULL" << endl;
        }
    private:
        Node* first;
};

int main() {
    cin.tie(0)->sync_with_stdio(0);
    Solve();
    return 0;
}

void Solve() {
    char cmd;
    LinkedList List;
    while (cin >> cmd) {
        int t = 0;
        if (cmd == 'I') {
            int p, v;
            if (!(cin >> p >> v)) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            t = List.Insert(p, v);
            if (t == 100) {
                cout << "err_code=" << t << endl;
            } else {
                List.printList();
            }
        } else if (cmd == 'D') {
            int v;
            if (!(cin >> v)) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            t = List.Delete(v);
            if (t == 101) {
                cout << "err_code=" << t << endl;
            } else {
                List.printList();
            }
        } else if (cmd == 'R') {
            t = List.Reverse();
            if (t == 102) {
                cout << "err_code=" << t << endl;
            } else {
                List.printList();
            }
        } else if (cmd == 'F') {
            int v;
            if (!(cin >> v)) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            t = List.Search(v);
            if (t == 103) {
                cout << "err_code=" << t << endl;
            } else {
                cout << t << endl;
            }
        } else if (cmd == 'S') {
            int begin, end;
            if (!(cin >> begin >> end)) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            t = List.Sub(begin, end);
            if (t == 104) {
                cout << "err_code=" << t << endl;
            }
        } else if (cmd == 'C') {
            int v;
            if (!(cin >> v)) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            t = List.Frequency(v);
            cout << t << endl;
        } else if (cmd == 'T') {
            t = List.Sort();
            if (t == 105) {
                cout << "err_code=" << t << endl;
            } else {
                List.printList();
            }
        }
    }
}
