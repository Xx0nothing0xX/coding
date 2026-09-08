#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int rowWithMax1s(vector<vector<int>>& mat) {
    int n = mat.size(), m = mat[0].size();
    int k = -1;
    int temp = 0;
    for (int i = 0; i < n; i++){
        int low = 0, high = m-1, ans = -1;
        while (low <= high) {
            int mid = (low + high)/2;
            if (mat[i][mid] == 1) { ans = mid; high = mid - 1; }
            else low = mid + 1;
        }
        int x = (ans == -1) ? 0 : m - ans;
        if (x > temp) { temp = x; k = i; }
    }
    return k;
}

int main(){
    vector<vector<int>> arr = {{1,1,1}, {0,0,1},{0,0,0}};
    cout<<rowWithMax1s(arr);
}

