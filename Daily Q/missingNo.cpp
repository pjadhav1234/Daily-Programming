#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int total = 0;
        int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            total += (i + 1);
            sum += nums[i];
        }
        return total - sum;
    }
};

int main() {
    int n;
    cout << "Enter number of elements (n): ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter " << n << " numbers (from 0 to " << n << " with one missing): ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution obj;
    int missing = obj.missingNumber(nums);

    cout << "Missing number is: " << missing << endl;
    return 0;
}
