#include <iostream>
using namespace std;

void printUnique(int arr[],int n){
    for (int i = 0; i < n;i++){
        int count = 0;
        for (int j = 0; j < n;j++){
            if(arr[i]==arr[j] && i!=j){
                count++;
                break;
            }
        }if(count==0){
            cout << arr[i];
        }

    }
}

int main(){
    int n;
    cout << "Enter no. of elements";
    cin >> n;
    int arr[n];
    cout << "Enter" << n << "elements" << endl;
    for (int i = 0; i < n;i++){
        cin >> arr[i];
    }
    printUnique(arr, n);
    return 0;
}