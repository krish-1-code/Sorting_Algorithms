// Bubble sort is one of the easiest and most intuitive algorithms to learn.
// It has a time complexity of O(n^2).
// Space complexity of O(1).

#include<iostream>
#include<array>

void bubblesort( std::array<int , 10> &arr1){

    int temp;

    for(int i = 0; i< 9; i++) {
        for(int j = 0; j < 9-i; j++){

            if(arr1[j] > arr1[j+1] ){

                temp = arr1[j+1];
                arr1[j+1] = arr1[j];
                arr1[j] = temp;

            }
        }
    }

    for (const int& x : arr1){
        std::cout<<x<<'\n';
    }

};

int main() {

    std::array <int , 10> arr1;
    arr1 = {3,4,2,1,6,5,7,9,8,10};

    bubblesort(arr1);

    return 0;
}