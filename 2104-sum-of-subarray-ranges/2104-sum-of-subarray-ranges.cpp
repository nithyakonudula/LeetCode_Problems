class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        //------------BETTER APPROACH = O[n^2]--------------------
        long long sum = 0;
        int n = nums.size();

        for(int i = 0; i < n; i++) {

            int smallest = INT_MAX;
            int largest = INT_MIN;

            for(int j = i; j < n; j++) {

                smallest = min(smallest, nums[j]);
                largest = max(largest, nums[j]);

                sum += (largest - smallest);
            }
        }

        return sum;


        //------------BRUTE FORCE = O[n^3]--------------------
        // long long sum = 0;
        // int n = nums.size();

        // for(int i = 0; i < n; i++) {

        //     for(int j = i; j < n; j++) {

        //         int smallest = INT_MAX;
        //         int largest = INT_MIN;

        //         for(int k = i; k <= j; k++) {

        //             smallest = min(smallest, nums[k]);
        //             largest = max(largest, nums[k]);

        //         }

        //         sum += (largest - smallest);
        //     }
        // }

        // return sum;
    }
};