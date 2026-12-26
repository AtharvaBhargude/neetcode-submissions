class Solution {
public:
    int trap(vector<int>& height) {
        int left=0;
        int cal=0;
        int blocks=0;
        int k=0;
        for(int i=0;i<height.size();i++)
        {
            if(height[i]>0)
            {
                left=i;
                k=i;
                break;
            }
        }
        for(int i=k+1;i<height.size();i++)
        {
            if(height[i]>=height[left])
            {
              cal+=((i-left-1)*min(height[i],height[left]))-blocks;
              blocks=0;
              left=i;
            }
            else
            {
                blocks+=height[i];
            }
        }
   int right=0;
        for(int i=height.size()-1;i>=0;i--)
        {
            if(height[i]>0)
            {
                right=i;
                k=i;
                break;
            }
        }
  blocks=0;
        for(int i=k-1;i>=left;i--)
        {
            if(height[i]>=height[right])
            {
                cal+=((right-i-1)*min(height[i],height[right]))-blocks;
                blocks=0;
                right=i;
            }
            else
            {
                blocks+=height[i];
            }
        }
        return cal;
    }
};
