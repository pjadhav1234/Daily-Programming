#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i=0, j=0, k=0;
        vector<int> temp(n+m, 0);

        while(i<m && j<n){
            if(nums1[i] <= nums2[j]){
                temp[k++] = nums1[i++];
            }
            else{
                temp[k++] = nums2[j++];
            }
        }

        // Copy remaining elements
        while(i < m) temp[k++] = nums1[i++];
        while(j < n) temp[k++] = nums2[j++];

        // Copy back into nums1
        for(int p=0; p<m+n; p++){
            nums1[p] = temp[p];
        }
    }
};

int main() {
    Solution sol;

    // Example input
    vector<int> nums1 = {1, 3, 5, 0, 0, 0}; // nums1 has extra space for nums2
    int m = 3; // number of actual elements in nums1
    vector<int> nums2 = {2, 4, 6};
    int n = 3; // size of nums2

    sol.merge(nums1, m, nums2, n);

    cout << "Merged array: ";
    for(int x : nums1) cout << x << " ";
    cout << endl;

    return 0;
}
