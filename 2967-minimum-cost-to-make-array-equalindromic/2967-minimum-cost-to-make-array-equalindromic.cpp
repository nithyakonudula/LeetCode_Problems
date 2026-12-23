
class Solution {
public:

    // Check whether a number is palindrome
    bool isPalindrome(int num) {
        int original = num;
        int reverse = 0;

        while(num > 0) {
            int digit = num % 10;
            reverse = reverse * 10 + digit;
            num /= 10;
        }

        return original == reverse;
    }

    // Calculate total cost to make all elements equal to x
    long long calculateCost(vector<int>& nums, int x) {
        long long cost = 0;

        for(int i = 0; i < nums.size(); i++) {
            cost += abs(nums[i] - x);
        }

        return cost;
    }

    long long minimumCost(vector<int>& nums) {

        // Step 1: Sort the array
        sort(nums.begin(), nums.end());

        // Step 2: Find median
        int median = nums[nums.size() / 2];

        // Step 3: Find previous palindrome
        int smaller = median;

        while(smaller > 0 && !isPalindrome(smaller)) {
            smaller--;
        }

        // Step 4: Find next palindrome
        int larger = median;

        while(!isPalindrome(larger)) {
            larger++;
        }

        // Step 5: Calculate both costs
        long long cost1 = calculateCost(nums, smaller);
        long long cost2 = calculateCost(nums, larger);

        // Step 6: Return minimum cost
        return min(cost1, cost2);
    }
};
