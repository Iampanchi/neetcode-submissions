class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int a=0,b=0,c=matrix.size()-1,d=matrix[0].size()-1,m1,m2,x=0;
        while(a<=c){
            m1=a+(c-a)/2;
            if(matrix[m1][0]==target)return true;
            else if(matrix[m1][0]>target){
                c=m1-1;
            }
            else{
                x=m1;
                a=m1+1;
            }
        }
        m1=a+(c-a)/2;
        while(b<=d){
            m2=b+(d-b)/2;
            if(matrix[x][m2]==target)return true;
            else if(matrix[x][m2]>target){
                d=m2-1;
            }
            else{
                b=m2+1;
            }
        }
        return false;
    }
};
