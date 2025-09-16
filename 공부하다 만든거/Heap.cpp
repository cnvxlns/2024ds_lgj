#include<bits/stdc++.h>

using namespace std;

#define Size 100100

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


int main(){

    return 0;
}