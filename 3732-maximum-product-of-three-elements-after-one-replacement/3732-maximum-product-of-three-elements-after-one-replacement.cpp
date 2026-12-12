
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();

        
        long long p1 = 1LL * nums[n-1] * nums[n-2] * nums[n-3];
        long long p2 = 1LL * nums[0] * nums[1] * nums[n-1];

        long long original = max(p1, p2);

      
        long long a = 0, b = 0;

        for (int x : nums) {
            long long val = abs((long long)x);

            if (val >= a) {
                b = a;
                a = val;
            }
            else if (val > b) {
                b = val;
            }
        }

      
        long long replaced = 100000LL * a * b;

        return max(original, replaced);
    }
};
