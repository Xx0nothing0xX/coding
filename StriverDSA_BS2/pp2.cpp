#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int minimumRateToEatBananas(vector<int> nums, int h) {
    int n = nums.size();
    int max_pile = nums[0];
    
    for (int i=1 ; i < n ; i++){
        max_pile = max( max_pile, nums[i]);
    }

    int low = 0 , high = max_pile ;

    while ( low <= high){
        int mid = (low + high)/2;
        int temp_h = 0;
        for(int j=0 ; j<n ; j++){
            temp_h += ceil((double)nums[j]/(double)mid);
        }
        if(temp_h <= h){
            high = mid - 1 ;
        }
        else {
            low = mid + 1;
        }

    }
    return low;
}

int main(){
    vector<int> arr = {7,15,6,3};
    cout<<minimumRateToEatBananas(arr, 8);
}

