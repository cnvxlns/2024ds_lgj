#include<bits/stdc++.h>

using namespace std;

int priority(char c){
    if(c == '+' || c == '-'){
        return 1;
    }
    if(c == '*' || c == '/'){
        return 2;
    }
    return 0;
}

void Solve(){
    string s;
    cin >> s;
    stack<char> stk;
    for(auto i: s){
        if('A' <= i && i <= 'Z'){   //숫자는 그대로 출력
            cout << i;
            continue;
        }else if(i == '('){         //여는 괄호는 스택에 박음
            stk.push(i);
        }else if(i == ')'){         //닫는 괄호가 나왔다 -> 여는괄호 나올때 까지 다 pop
            while(stk.top() != '('){
                cout << stk.top();
                stk.pop();
            }
            stk.pop();
        }else{                      //연산자 우선순위 고려, 우선순위 높은애들부터 pop
            while(!stk.empty() && priority(stk.top()) >= priority(i)){
                cout << stk.top();
                stk.pop();
            }
            stk.push(i);
        }
    }
    while(!stk.empty()){            //남은애들 처리
        cout << stk.top();
        stk.pop();
    }
}

int main(){
    cin.tie(0) -> sync_with_stdio(0);
    Solve();
    return 0;
}