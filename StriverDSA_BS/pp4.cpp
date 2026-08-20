#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int search(vector<int> &nums, int k) {
    int low = 0 , high = nums.size() - 1;
    
    while( low <= high ){
        int mid = low + (high - low )/2;
        if (nums[mid]==k){
            return mid;
        }
        if(nums[low]==nums[mid] && nums[mid]==nums[high]){
            low++;
            high--;
            continue;            
        }

        if( nums[low] <= nums[mid]){
            if(nums[low] <= k && nums[mid] >= k){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }

        else {
            if(nums[high] >= k && nums[mid] <= k){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
    } 
    return -1;
}

int search2(vector<int> &nums) {
    int low = 0 , high = nums.size() - 1;
    
    while( low <= high ){
        int mid = low + (high - low )/2;
        if ( nums[ low ] <= nums[high]){
            return nums[0];
        }
        if( nums[mid - 1] > nums[mid]){
            return nums[mid];
        } 

        if( nums[low] <= nums[mid]){
            low = mid;
        }

        else {
            high = mid;
        }
    } 
    return nums[0];
}


int search3(vector<int> &nums) {
    int low = 0 , high = nums.size() - 1;
    
    while( low <= high ){
        int mid = low + (high - low )/2;
        if ( nums[ low ] <= nums[high]){
            return 0;
        }
        if( nums[mid - 1] > nums[mid]){
            return mid;
        } 

        if( nums[low] <= nums[mid]){
            low = mid;
        }

        else {
            high = mid;
        }
    } 
    return nums[0];
}

int main(){
    vector<int> arr = {18,19,20,11,13,15,17};
    cout<< search3(arr);
}

