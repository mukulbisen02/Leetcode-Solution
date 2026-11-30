
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();

        // Step 1: Store prefix products in answer
        vector<int> answer(n, 1);

        for (int i = 1; i < n; i++) {
            answer[i] = answer[i - 1] * nums[i - 1];
        }

        // Step 2: Calculate suffix products
        int suffixProd = 1;

        for (int i = n - 1; i >= 0; i--) {
            // Multiply prefix and suffix products
            answer[i] *= suffixProd;

            // Update suffix product for the next index
            suffixProd *= nums[i];
        }

        return answer;
    }
};
