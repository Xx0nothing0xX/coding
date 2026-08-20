#include <bits/stdc++.h>
using namespace std;

vector<int> searchRange(vector<int> &nums, int target) {
    int floor = -1, ceil = -1;
    int low = 0, high = nums.size()-1;

    while (low <= high) {
        int mid = (low + high) / 2;
        if (nums[mid] > target) {
            ceil = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    low = 0; high = nums.size()-1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (nums[mid] >= target) {
            high = mid - 1;
        } else {
            floor = mid;
            low = mid + 1;
        }
    }

    int start = floor + 1;
    int end = (ceil == -1 ? (int)nums.size() : ceil) - 1;

    if (start > end || start >= (int)nums.size() || nums[start] != target) {
        return {-1, -1};
    }

    return {start, end};
}

int main(){
    vector<int> nums = {5,7,7,8,8,10};
    auto r = searchRange(nums, 8);
    cout << r[0] << " " << r[1];
}