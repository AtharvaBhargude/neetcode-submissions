class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int size=1;
        int ans=0;
        unordered_map<int,bool> mp;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]=1;
        }
        for(int i=0;i<nums.size();i++)
        {
            int current=nums[i];
            bool temp=mp.find(current-1)!=mp.end();
            while(!temp && mp.find(current+1)!=mp.end())
            {
                size++;
                current++;
            }
           ans=max(ans,size);
                size=1;
            
        }
        return ans;
    }
};
