class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& n) {
        int cnt = 0, max_cnt = 0;
        for(int i=0;i<n.size();i++)
        {
            if(n[i]==1)
            {
                cnt++;
                max_cnt = max(cnt,max_cnt);
            }
            else{
                cnt = 0;
            }
            
        }
        return max_cnt;
    }
};