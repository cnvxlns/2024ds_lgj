#include<bits/stdc++.h>

#define endl "\n";
#define sp " "

#define loop(M) for(int _ = 0; _ < M; ++_)

using namespace std;

const int Size = 10010;

void Solve();

int main() {
    cin.tie(0)->sync_with_stdio(0);
    Solve();
    return 0;
}

class Heap{
    private:
        int heapSize = 0;
        double arr[4 * Size] = {0.};
    public:
        void insert(double a){
            arr[++heapSize] = a;
            for(int i = heapSize; i > 1; i /= 2){
                if(arr[i / 2] < arr[i]){
                    swap(arr[i / 2], arr[i]);
                }else{
                    break;
                }
            }
        }
        double remove(void){
            if(heapSize == 0){
                return 0.;
            }
            double ret = arr[1];
            arr[1] = arr[heapSize];
            heapSize--;
            for(int i = 1; 2 * i <= heapSize;){
                int left = 2 * i, right = 2 * i + 1;
                if(arr[i] > arr[left] && arr[i] > arr[right]){
                    break;
                }else if(arr[left] > arr[right]){
                    swap(arr[i], arr[left]);
                    i = left;
                }else{
                    swap(arr[i], arr[right]);
                    i = right;
                }

            }
            return ret;
        }
};

void Solve(){
    Heap H;
    cout << fixed;
    cout.precision(2);
    string s;
    while(cin >> s){
        if(s == "I"){
            char cmd;
            cin >> cmd;
            if(cmd == 'c'){
                double x, y, r;
                cin >> x >> y >> r;
                double area = 3.14 * r * r;
                H.insert(area);
            }
            if(cmd == 'r'){
                double x1, y1, x2, y2;
                cin >> x1 >> y1 >> x2 >> y2;
                double area = (x2 - x1) * (y2 - y1);
                H.insert(area);
            }
            if(cmd == 's'){
                double x, y, l;
                cin >> x >> y >> l;
                double area = l * l;
                H.insert(area);
            }
        }
        if(s == "get"){
            cout << H.remove() << endl;
        }
    }
}
