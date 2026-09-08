#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int roseGarden(int n,vector<int> nums, int k, int m) {
    if(n<k*m) return -1;
    int max_d = nums[0];
    for (int i=1 ; i < n ; i++){
        max_d = max( max_d, nums[i]);
    }

    if ( nums.size() == k*m) return max_d;

    int low = 1 , high = max_d;
    while ( low <= high ){
        int mid = ( low + high )/2;
        int temp_b = 0;
        int temp_f = 0 ;
        for ( int i=0 ; i<nums.size() ; i++){
            if ( nums[i] <= mid){
                temp_f++;
                
            }
            else{
                temp_f = 0;
            }

            if ( temp_f == k){
                temp_b++;
                temp_f = 0;
            }
        }

        if ( temp_b >= m){
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }
    return low;
}

int main(){
    vector<int> arr = {1, 10, 3, 10, 2};
    cout<<roseGarden(5,arr,1,3);
}

