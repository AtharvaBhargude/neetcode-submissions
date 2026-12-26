class Solution {
public:
    int maxProfit(vector<int>& prices) {
       int profit=0;
       for(int i=0;i<prices.size()-1;i++)
       {
        for(int j=i+1;j<prices.size();j++)
        {
            int diff;
            if(prices[i]<prices[j])
            {
                diff=prices[j]-prices[i];
            }
            profit=max(profit,diff);
        }
       } 
       return profit;
    }
};
