#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int findPeakElement(vector<int> &arr) {
    int low = 1 , high = arr.size() - 2 , n = arr.size();
    if ( n==1 ) return 0 ; 
    if ( arr[0]> arr[1]) return 0;
    if ( arr[n-2] < arr[ n-1]) return n-1;
    
    while( low <= high ){
        int mid = (low + high )/2;

        if( arr[mid]> arr[mid+1] && arr[mid] > arr[mid-1]) return mid;
        else if (arr[mid]> arr[mid-1]) {
            low = mid + 1 ;

        }
        else{
            high = mid - 1 ;
        } 
    }   
    return -1 ;
    
}

int main(){
    vector<int> arr = {2,0,2,1,1,0};
}

