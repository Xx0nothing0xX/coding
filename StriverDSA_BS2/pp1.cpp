#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int floorSqrt(int n)  {
        int low = 0 , high = n; 
        while (low <= high){
            int mid = low + (high - low )/2;

            if ( mid*mid == n){
                return mid;
            }

            else if( mid*mid > n){
                high = mid - 1;
            }

            else {
                low = mid + 1;
            }

        }
        return high;
    }

int main(){
    cout << floorSqrt(49);
}

