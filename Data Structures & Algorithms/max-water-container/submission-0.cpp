class Solution {
public:
    int maxArea(vector<int>& heights) {
      int left=0,right=heights.size()-1;
      int ans=0;
      while(left<right)
      {
         int cap=min(heights[left],heights[right])*abs(right-left);
         ans=max(ans,cap);
         if(heights[left]>heights[right])
         {
         right--;
         }
         else
         {
            left++;
         }
      }  
      return ans;
    }
};
