class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
      map<int,int> mp;
      int index1,index2;
      for(int i=0;i<nums.size();i++)
      {
        int rem=target-nums[i];
        auto it=mp.find(rem);
        if(it!=mp.end())
        {
            index1=it->second;
            index2=i;
            break;
        }
        else
        {
            mp[nums[i]]=i;
        }
      }  
      return {index1,index2};
    }
};
