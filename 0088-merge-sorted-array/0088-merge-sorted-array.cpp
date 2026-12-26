class Solution {
public:
    // Merge two sorted arrays into nums1.
    // Time Complexity: O(m + n) because each element is processed once.
    // Space Complexity: O(m + n) due to the auxiliary vector 'c'.
    // Note: This uses C++ vectors. In a pure C solution you would work with raw arrays.
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        // Allocate temporary buffer to hold merged result.
        vector<int> c(m + n);
        int id = 0;
        int i = 0, j = 0;
        // Merge while both arrays have remaining elements.
        while (i < m && j < n)
        {
            if (nums1[i] <=
                nums2[j])
            {
                c[id] = nums1[i];
                i++;
                id++;
            } else {
                c[id] = nums2[j];
                j++;
                id++;
            }
        }
        // Copy any leftover elements from nums1.
        while (i < m) {
            c[id] = nums1[i];
            i++;
            id++;
        }
        // Copy any leftover elements from nums2.
        while (j < n) {
            c[id] = nums2[j];
            j++;
            id++;
        }
        // Replace nums1 with the merged result.
        nums1 = c;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna