
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        // 1. Selection Sort
        for(int i = 0; i < nums.size(); i++){
            int smallest = i;

            for(int j = i+1; j < nums.size(); j++){
                if(nums[j] < nums[smallest]){
                    smallest = j;
                }
            }

            swap(nums[i], nums[smallest]);
        }

        vector<vector<int>> result;

        // 2. Two Pointer Approach
        for(int i = 0; i < nums.size(); i++){

            // Skip duplicate first elements
            if(i > 0 && nums[i] == nums[i-1]){
                continue;
            }

            int x = nums[i];
            int j = i+1;
            int k = nums.size()-1;

            while(j < k){

                int y = nums[j];
                int z = nums[k];

                int sum = x+y+z;

                if(sum == 0){

                    result.push_back({x,y,z});

                    j++;
                    k--;

                    // Skip duplicate second elements
                    while(j < k && nums[j] == nums[j-1]){
                        j++;
                    }

                    // Skip duplicate third elements
                    while(j < k && nums[k] == nums[k+1]){
                        k--;
                    }
                }
                else if(sum < 0){
                    j++;
                }
                else{
                    k--;
                }
            }
        }

        return result;
    }
};
