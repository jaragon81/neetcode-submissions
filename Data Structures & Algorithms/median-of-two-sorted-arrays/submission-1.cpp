class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        std::vector<int> merged{};
        size_t idx1 = 0;
        size_t idx2 = 0;
        while (idx1 < nums1.size() && idx2 < nums2.size()) {
            if (nums1[idx1] <= nums2[idx2]) {
                merged.push_back(nums1[idx1]);
                idx1++;
            } else {
                merged.push_back(nums2[idx2]);
                idx2++;
            }
        }
        if (idx1 < nums1.size()) {
            for (; idx1 < nums1.size(); idx1++ ) {
                merged.push_back(nums1[idx1]);
            }
        }
        if (idx2 < nums2.size()) {
            for (; idx2 < nums2.size(); idx2++ ) {
                merged.push_back(nums2[idx2]);
            }
        }

        if (merged.size() % 2 != 0)
            return static_cast<double>(merged[merged.size() / 2]);
        else
            return (merged[merged.size() / 2] + merged[(merged.size() / 2) - 1]) / 2.0;  
    }
};
