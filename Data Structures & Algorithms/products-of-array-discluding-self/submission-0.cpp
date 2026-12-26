class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
      int sum=1;
      vector<int> ans;
      int count=0;
      for(int i=0;i<nums.size();i++)
      {
        if(nums[i]!=0)
        {
            sum*=nums[i];
        }
        else
        {
            count++;
        }
      }
 for(int i=0;i<nums.size();i++)
      {
        int temp=sum;
        if(nums[i]==0 && count==1)
        {
            ans.push_back(temp);
        }
        else if(count>=1)
        {
            ans.push_back(0);
        }
        else
        {
            ans.push_back(temp/nums[i]);
        }
        
        
      }
      return ans;
    }
};
