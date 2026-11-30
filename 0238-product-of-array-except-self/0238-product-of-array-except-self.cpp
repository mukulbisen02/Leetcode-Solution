
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();

        // Step 1: Calculate prefix products
        vector<int> prefixProd(n, 1);

        for (int i = 1; i < n; i++) {
            prefixProd[i] = prefixProd[i - 1] * nums[i - 1];
        }

        // Step 2: Calculate suffix products
        vector<int> suffixProd(n, 1);

        for (int i = n - 2; i >= 0; i--) {
            suffixProd[i] = suffixProd[i + 1] * nums[i + 1];
        }

        // Step 3: Multiply prefix and suffix products
        vector<int> answer(n);

        for (int i = 0; i < n; i++) {
            answer[i] = prefixProd[i] * suffixProd[i];
        }

        return answer;
    }
};
