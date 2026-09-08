#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int aggressiveCows(vector<int> &nums, int k) {
    sort(nums.begin(), nums.end());
    int  n = nums.size();
    int mini = nums[0], maxi = nums[n-1];
    int low = 1 , high = maxi , ans = -1 ;

    while ( low <= high ){
        int mid = (low + high)/2;
        int temp = 0 ;
        int x = 0 , y = 1;
        while ( y < n){
            if ( nums[y] - nums[x] < mid ){
                y++;
                continue;
            }
            else {
                temp++;
                x = y ;
                y++;
            }
        }

        if( temp < k-1 ){
            high = mid -1;
        }
        else{
            ans = mid;
            low = mid + 1;
        }
    }
    return ans;

}
// MOST OPTIMAL 
int aggressiveCows2(vector<int> &nums, int k) {
    sort(nums.begin(), nums.end());
    int n = nums.size();
    int low = 0, high = nums[n-1] - nums[0], ans = 0;   // low starts at 0
    while (low <= high) {
        int mid = (low + high)/2;
        int temp = 0;
        int x = 0, y = 1;
        while (y < n) {
            if (nums[y] - nums[x] < mid) { y++; continue; }
            else { temp++; x = y; y++; }
        }
        if (temp < k-1) high = mid -1;
        else { ans = mid; low = mid + 1; }
    }
    return ans;
}


int main(){
    vector<int> arr = {0,3,4,7,10,9};
    cout<<aggressiveCows(arr, 6);
}

