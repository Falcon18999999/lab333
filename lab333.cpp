#include<iostream>
#include<string>

void swapValues(int* p1, int* p2);
void printArray(int* arr, int size);
int findSum(int* arr, int size);
void shiftRight(int* arr, int size);
int* createArray(int size);
void deleteArray(int* arr);

using namespace std;

int main()
{
    int* arr;
    int size;
    
    cout << "size: ";
    cin >> size;
    
    arr = createArray(size);
    
    cout << "values: ";
    for(int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    
    printArray(arr, size);
    cout << "Sum of elements: " << findSum(arr, size) << endl;
    cout << " " << endl;
    
    int a = 5, b = 8;
    cout << "Swapping two numbers" << endl;
    cout << "Before swap a = " << a << " b = " << b << endl;
    swapValues(&a, &b);
    cout << "After swap a = " << a << " b = " << b << endl;
    cout << " " << endl;
    
    shiftRight(arr, size);
    cout << "shiftRight: ";
    printArray(arr, size);
    cout << "" << endl;
    
    deleteArray(arr);
    cout << "deleteArray(arr) has executed " << endl;
    
    return 0;
}

void swapValues(int* p1, int* p2){
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

void printArray(int* arr, int size){
    for(int i=0; i<size; i++){
        cout << *(arr + i) <<  " " ;
    }
    cout << endl;
}
int findSum(int* arr, int size) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        sum += *(arr + i);
    }
    return sum;
}

void shiftRight(int* arr, int size) {
    int last = *(arr + size - 1); 
    for(int i = size - 1; i > 0; i--) {
        *(arr + i) = *(arr + i - 1); 
    }
    *arr = last;  
}

int* createArray(int size) {
    int* arr = new int[size];
    return arr;
}

void deleteArray(int* arr) {
    delete[] arr;
}