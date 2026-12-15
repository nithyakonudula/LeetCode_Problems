class Solution {
public:
    int getWinner(vector<int>& arr, int k) {
        //----------------Optimized Approach - O[n]-----------------------

        int winner = arr[0];
        int consecutiveWins = 0;

        for(int i=1; i<arr.size(); i++){
            if(winner > arr[i]){
                consecutiveWins++;
            }
            else{
                winner = arr[i];
                consecutiveWins = 1;
            }
            if(consecutiveWins == k){
                return winner;
            }
        }
        return winner;





        //------------------O[n^2] === 184/a85 test cases passed - error : time limit exceed ---------------------
        // int maxElement = INT_MIN;
        // for(int i=0; i<arr.size(); i++){
        //     if(arr[i] > maxElement){
        //         maxElement = arr[i];
        //     }
        // }
        // if( k >= arr.size()-1){
        //     return maxElement;
        // }

        // int result;
        // unordered_map<int, int> freq;
        // int x = 0, y = 1;
        // while(freq[arr[x]] < k){
        //     if(arr[x] > arr[y]){
        //         arr.push_back(arr[y]);
        //         arr.erase(arr.begin() + 1);
        //         freq[arr[x]]++;
        //     }
        //     else {
        //         freq[arr[y]]++;
        //         arr.push_back(arr[x]);
        //         arr.erase(arr.begin() + 0);
        //     }
        // }
        // return arr[x];
   }
};