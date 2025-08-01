#include<iostream>
using namespace std;

void reverseArray(int* arr, int size) {
    int* startPtr = arr;         // contains address of first element 
    int* endPtr = arr + size - 1;// contains address of last element

    while (startPtr < endPtr) {// comparing addresses
        int temp = *startPtr;
        *startPtr = *endPtr;
        *endPtr = temp;
        // Move pointers
        startPtr++;
        endPtr--;
    }
} 
int main(){
    int size;
    cout<<"Enter length of array: ";
    cin>>size;
    cout<<"Enter digits to be reversed separated by spaces: ";
    int arr[size];
    for (int j = 0; j < size; j++)
    {
        cin>>arr[j];
    }
    reverseArray(arr, size);

    cout << "Reversed array: ";
    for (int j = 0; j < size; j++)
    {
        cout << arr[j] << " ";
    }
    cout << endl;

    return 0;
}





/*In C++, when you try to print the name of an array using cout, it will automatically
    decay into a pointer to its first element. Therefore, arr in the cout statement represents the memory address of the 
    first element of the array.*/