class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {

//----------------WITHOUT SORTING O[n]-------------

        int firstSmallest = INT_MAX;
        int secondSmallest = INT_MAX;

        for(int i=0; i<prices.size(); i++){
            if(prices[i] < firstSmallest){
                secondSmallest = firstSmallest;
                firstSmallest = prices[i];
            }
            else if(prices[i] < secondSmallest){
                secondSmallest = prices[i];
            }
        }
        if((firstSmallest + secondSmallest) <= money){
            return (money - (firstSmallest + secondSmallest));
        }

        return money;

        //----------SORTING APPROACH O[n^2]------------------
    //     for(int i=0; i<prices.size(); i++){
    //         int smallest = i;
    //         for(int j=i+1; j<prices.size(); j++){
    //             if(prices[j] < prices[smallest]){
    //                 smallest = j;
    //             }
    //         }
    //         swap(prices[i], prices[smallest]);
    //     }

    //     int total = prices[0] + prices[1];

    //     if(total <= money){
    //         return money-total;
    //     }
    //     return money;
    }
};