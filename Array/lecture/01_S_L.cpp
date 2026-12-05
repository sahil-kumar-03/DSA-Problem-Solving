#include <iostream>
#include <climits>
using namespace std;

int main() {
    int nums[] = {5, 15, 22, 1, -15, -24};
    int largest = INT_MIN;
    int smallest = INT_MAX;
    int smallestIdx;
    int largestIdx;
    int size = sizeof(nums) / sizeof(int);
    for (int i = 0; i < size;i++){
        if(nums[i]<smallest){
            smallest = nums[i];
            smallestIdx = i;
        }
        largest = max(nums[i], largest);
        if(largest==nums[i]){
            largestIdx = i;
        }
    }
    cout << "Smallest=" << smallest << endl;
    cout << " smallest value index=" << smallestIdx << endl;
    cout << "largest value index=" << largestIdx << endl;
    return 0;
}