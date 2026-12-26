class Solution {
public:
    void reverseString(vector<char>& s) {
        int n=s.size();
        int left=0;
        int right=n-1;
        while(left<right){
            swap(s[left],s[right]);
            left++;
            right--;
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna