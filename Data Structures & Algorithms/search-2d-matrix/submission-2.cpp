class Solution {
public:

    bool searchrow(vector<vector<int>>& matrix , int target ,int mid){

        int n = matrix.size();
        int x = matrix[0].size();

        int st = 0;
        int end = x-1;

        while(st<=end){

            int m = st + (end-st)/2;

            if(target == matrix[mid][m])
            return true;

            else if (target > matrix[mid][m]){
                st = m+1;
            }
            else{
                end = m-1;
            }


        }
        return false;

    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        int n = matrix.size();
        int m = matrix[0].size();

        int st = 0;
        int end = n-1;

        while(st<=end){

            int mid = st + (end-st)/2;

            if(matrix[mid][0] <= target && matrix[mid][m-1] >= target)
            return searchrow(matrix,target,mid);

            else if (matrix[mid][0] > target)
            {
                end = mid-1;
            }
            else
            st = mid+1;
             
        }

        return false;


        
    }
};
