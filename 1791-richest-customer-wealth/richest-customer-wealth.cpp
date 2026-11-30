class Solution {
public:
    int maximumWealth(vector<vector<int>>& a) {
        int sum = 0;
        for(int i=0;i<a.size();i++)
        {
        int r_sum = 0;
        
            for(int j=0;j<a[i].size();j++)
            {
                r_sum = r_sum+ a[i][j];
            }
            if(r_sum>sum)
            {
                sum = r_sum;
            }
        }
        return sum;
    }
};