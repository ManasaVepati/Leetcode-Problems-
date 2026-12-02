class Solution {
public:
    vector<int> sortedSquares(vector<int>& n) {
        vector<int>v;
        for(int i=0;i<n.size();i++)
        {
            int sq = n[i]*n[i];
            v.push_back(sq);
        }
        sort(v.begin(),v.end());
        return v;
    }
};