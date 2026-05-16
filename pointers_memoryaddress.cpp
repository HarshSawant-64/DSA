// #include<iostream>
// #include<vector>
// using namespace std;

// void changeA(int &b){
//     b= 20;
// }

// int main(){
//     int a = 10;
//     changeA(a);

//     cout  << "inside main fnx :" << a << endl;
//     return 0;
// }

#include<iostream>
#include<vector>
using namespace std;

int main(){
    // int arr[] = {1,2,3,4,5};

    // int a= 15;
    // int *ptr = &a;
    // cout << ptr << endl;
    // ptr = ptr +2;
    // cout << ptr << endl;
    // cout << *(arr+1) << endl;
    // cout << *(arr+2) <<endl;

    // int *ptr1;
    // int *ptr2;

    // cout << ptr1 << endl;
    // cout << ptr2 << endl;

    // cout << (ptr1 != ptr2) << endl;

    int arr[] = {10,20,30,40};
    int *ptr = arr;

    cout << *(ptr + 1) << endl;
    cout << *(ptr + 3) << endl;
    ptr++;

    cout << *ptr << endl;


    return 0; 
}