class Solution {
public:
    int maxProfit(vector<int>& prices) {
       int small=prices[0];
       int max_profit=0;
       for(int i=1;i<prices.size();i++)
       {
        
        
        int profit=prices[i]-small;
        max_profit=max(max_profit,profit);
        small=min(small,prices[i]);

       } 
       return max_profit;
    }
};
