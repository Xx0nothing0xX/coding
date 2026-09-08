#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int smallestDivisor(vector<int> &nums, int limit) {
    int maxi = nums[0];
    for (int i=0 ; i<nums.size() ; i++){
        maxi = max(maxi , nums[i]);
    }

    int low = 1 , high = maxi , ans = -1;
    while ( low <= high){
        int mid = low + (high-low )/2;
        long long temp = 0 ;
        for(int i=0 ; i<nums.size() ; i++){
            temp += ceil((double)nums[i]/(double)mid);
        }
        
        if( temp > limit ){
            low = mid + 1 ;
        }
        else {
            ans = mid;
            high = mid - 1;
        }

    }
    return ans;
}

int main(){
    vector<int> arr = {1,2,3,4,5};
    cout<<smallestDivisor(arr,8);
}


