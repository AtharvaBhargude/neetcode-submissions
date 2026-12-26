class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int k=-1;
     for(int i=0;i<matrix.size();i++)
     {
      if(matrix[i][0]<=target && matrix[i][matrix[0].size()-1]>=target)k=i;
     }
     if(k==-1)return false;
     int left=0,right=matrix[0].size()-1;
     while(left<=right)
     {
        int mid=left+(right-left)/2;

        if(matrix[k][mid]==target)return true;
        else if(matrix[k][mid]>target)
        {
            right=mid-1;
        }
        else
        {
            left=mid+1;
        }
     }
     return false;
    }
};
