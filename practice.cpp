#include <iostream>
#include <vector>
#include <deque>
using namespace std;
 
vector<int> slidingWindowMax(vector<int>& arr, int k) {
    int n = arr.size();
    deque<int> dq;
    vector<int> result;
 
    for (int i = 0; i < n; i++) {
        if (!dq.empty() && dq.front() <= i - k)
            dq.pop_front();
        while (!dq.empty() && arr[dq.back()] <= arr[i])
            dq.pop_back();
        dq.push_back(i);
        if (i >= k - 1)
            result.push_back(arr[dq.front()]);
    }
    return result;
}
 
int main() {
    int k = 3  ;
    
    vector<int> arr = { 1,2,3,4,5,4,3 };

    vector<int> result = slidingWindowMax(arr, k);
    for (int x : result)
        cout << x << " ";
    cout << endl;
    return 0;
}
