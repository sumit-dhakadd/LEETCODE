#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void Bubble_Sort(vector<int>& nums, int n){
    for(int i = 0; i < n-1; i++){
        for(int j = 0; j < n-i-1; j++){
            if(nums[j] > nums[j+1])
                swap(nums[j], nums[j+1]);
        }
    }
}

int main(){
    vector<int> arr = {5,4,3,2,1};
    int n = arr.size();

    Bubble_Sort(arr, n);

    for(int val : arr){
        cout << val << endl;
    }
}