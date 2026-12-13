
class Solution {
public:
    vector<int> numOfBurgers(int tomatoSlices, int cheeseSlices) {

        int low = 0;
        int high = cheeseSlices;

        while(low <= high) {

            int mid = low + (high - low) / 2;

            int jumbo = mid;
            int small = cheeseSlices - mid;

            int total = 4 * jumbo + 2 * small;

            if(total == tomatoSlices) {
                return {jumbo, small};
            }
            else if(total < tomatoSlices) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return {};
    }
};
