/*
Implementation of Adding two polynomials
ppt #2; page 7
*/

#include<iostream>

#define MaxTerms 2000

using namespace std;

class Term {
    friend Polynomial;
    private:
        float coef; //계수
        int exp;  //지수
};

class Polynomial {
    private:
        static Term termArray[MaxTerms];    // 각 항의 계수과 차수을 저장할 배열
        static int free;                    // 여유공간의 시작지점
        int start, finish;                  // 다항식의 시작과 끝의 인덱스 값
    public:
        Polynomial(){
            free = 0;
            start = 0;
            finish = -1;
        }

        void addTerm(float coef, int exp){  // 새로운 항을 다항식에 추가
            if(free < MaxTerms){
                termArray[free].coef = coef;
                termArray[free].exp = exp;
                free++;
                finish = free - 1;
            }else{
                cout << "Not enough memory" << endl;
            }
        }

        void display() const {
            for (int i = start; i <= finish; ++i) {
                cout << termArray[i].coef << "x^" << termArray[i].exp;
                if (i != finish) {
                    cout << " + ";
                }
            }
            cout << endl;
        }

        Polynomial add(const Polynomial &B){
            /*
                B를 call by reference 하는 이유
                매개변수에 집어넣으면 "복사" 가 일어나는데
                '32비트 변수 하나'가 아닌 '클래스'를 복사하게 되면
                불필요한 시간과 공간이 낭비되므로
                프로그램 동작의 효율성을 위해 주소로 참조하는것이 강력히 권장됨 
            */
            Polynomial result;
            int Aptr = start;
            int Bptr = B.start;
            while(Aptr <= finish && Bptr <= B.finish){  // 둘 중 하나의 탐색만 끝나도 덧셈 자체가 끝남
                if(termArray[Aptr].exp > B.termArray[Bptr].exp){    // 
                    result.addTerm(termArray[Aptr].coef, termArray[Aptr].exp);
                    Aptr++;
                }else if(termArray[Aptr].exp < B.termArray[Bptr].exp){
                    result.addTerm(B.termArray[Bptr].coef, B.termArray[Bptr].exp);
                }else{
                    float newCoef = termArray[Aptr].coef + B.termArray[Bptr].coef;
                    if(newCoef != 0){
                        result.addTerm(newCoef, termArray[Aptr].exp);
                    }
                    Aptr++;
                    Bptr++;
                }
                
            }
            while(Aptr <= finish){
                result.addTerm(termArray[Aptr].coef, termArray[Aptr].exp);
                Aptr++;
            }
            while(Bptr <= finish){
                result.addTerm(B.termArray[Bptr].coef, termArray[Bptr].exp);
                Bptr++;
            }
            return result;
        }
};

int main(){
    cin.tie(0) -> sync_with_stdio(0);
    Polynomial A, B;
    /*
        입출력문 등등
        뭔가 있다 치고
    */
    return 0;
}