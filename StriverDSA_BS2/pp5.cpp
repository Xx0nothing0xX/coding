#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int shipWithinDays(vector<int>& weights, int days) {
    int maxi = 0 , total  = 0;
    
    for (int i = 0 ; i<weights.size() ; i++){
        maxi = max( maxi , weights[i]);
        total += weights[i];
    }

    if (days == 1) return total;

    int low = maxi , high = total , ans = total;
    while ( low <= high){
        int mid = low + (high - low )/2 , temp = 0 , day = 1;
        for (int i=0 ; i<weights.size() ; i++){
            if(temp+weights[i]<=mid){
                temp += weights[i];
            }
            else {
                temp = 0;
                day++;
                temp += weights[i];
            }

        }

        if (day > days){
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
    vector<int> arr = {1,2,3,4,5,6,7,8,9,10};
    cout<<shipWithinDays(arr,5);
}

