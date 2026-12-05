#include <iostream>
using namespace std;

void PrintIntersection(int arr1[],int arr2[],int n, int m){
    cout << "Intersection elements are ";
    for (int i = 0; i < n;i++){
        for (int j = 0; j < m;j++){
            if(arr1[i]==arr2[j]){
                cout << arr1[i]<<" ";
                break;
            }
        }
    }
}

int main(){
    int n;
    cout << "Enter the no. of elements:";
    cin >> n;
    int arr1[n];
    cout << "Enter " << n << " elements in arr1"<<endl;
    for (int i = 0; i < n;i++){
        cin >> arr1[i];
    }
    int m;
    cout << "Enter the no. of elements:";
    cin >> m;
    int arr2[m];
    cout << "Enter " << m << " elements in arr2";
    for (int i = 0; i < m;i++){
        cin >> arr2[i];
    }
    PrintIntersection(arr1, arr2, n, m);
    return 0;
}