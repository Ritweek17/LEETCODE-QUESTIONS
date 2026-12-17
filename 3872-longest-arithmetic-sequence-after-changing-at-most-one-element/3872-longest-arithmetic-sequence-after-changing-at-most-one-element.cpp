
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> diff(n - 1);
        
        for (int i = 0; i < n - 1; i++) {
            diff[i] = nums[i + 1] - nums[i];
        }

     
        vector<int> left(n - 1, 1);

        for (int i = 1; i < n - 1; i++) {
            if (diff[i] == diff[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

   
        vector<int> right(n - 1, 1);

        for (int i = n - 3; i >= 0; i--) {
            if (diff[i] == diff[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

      
        int ans = 2;

        for (int i = 0; i < n - 1; i++) {
            ans = max(ans, left[i] + 1);
        }

      
        ans = min(n, ans + 1);

      
        for (int i = 1; i < n - 1; i++) {

            int sum = nums[i - 1] + nums[i + 1];

           
            if (sum % 2 != 0) continue;

            int d = (nums[i + 1] - nums[i - 1]) / 2;

            int L = 0, R = 0;
       
            if (i >= 2 && diff[i - 2] == d) {
                L = left[i - 2];
            }

            if (i + 1 < n - 1 && diff[i + 1] == d) {
                R = right[i + 1];
            }

            ans = max(ans, L + R + 3);
        }

        return ans;
    }
};
