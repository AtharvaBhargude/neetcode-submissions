class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        vector<vector<int>> sol(nums.size()+1);
        vector<int> ans;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]++;
        }
        for(auto it =mp.begin();it!=mp.end();it++)
        {
            sol[it->second].push_back(it->first);
        }
        if(sol.empty()==true)return {};
        for(int j=sol.size()-1;j>=0;j--)
        {
            if(sol[j].empty()==true)continue;
           for(int i=0;i<sol[j].size();i++)
           {
            if(k>0) 
            {
                ans.push_back(sol[j][i]);
                k--;
            }
            
           }
        }
        return ans;
    }
};
