class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        int a[50][50]={0};
        vector<vector<int>>ans;
        for(int i=1;i<=numRows;i++){
            vector<int>row;
            for(int j=1;j<=i;j++){
                if(j==1 || j==i){
                    a[i][j]=1;
                }
                else{
                    a[i][j]=a[i-1][j-1]+a[i-1][j];
                }
                row.push_back(a[i][j]);
            }
            ans.push_back(row);

        }
        return ans;
        
    }
};