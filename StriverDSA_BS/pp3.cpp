#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int countOccurrences(vector<int>& arr, int target) {
    int low = 0 , high = arr.size()-1;
    int floor = -1 , ceil = arr.size();

    while(low <= high){
        int mid = low + (high - low)/2;
        if(arr[mid] > target){
            ceil = mid;
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }

    low = 0 ;
    high = arr.size()-1;

    while(low <= high){
        int mid = low + (high - low)/2;
        if(arr[mid] < target){
            floor = mid;
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    return (ceil - floor - 1);
}

int countOccurrences2(vector<int>& arr, int target) {
    int low = 0 , high = arr.size()-1;
    int floor = -1 ;

    while(low <= high){
        int mid = low + (high - low)/2;
        if(arr[mid] < target){
            floor = mid;
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
       
    }

    int ceil = floor + 1;
    while(ceil < (int)arr.size() && arr[ceil] == target){
        ceil++;
    }   

    return ceil - floor -1;
}

int main(){
    vector<int> arr = {1,2,3,4,4,4,4,5,6};
    cout<<countOccurrences2(arr, 5);
}
