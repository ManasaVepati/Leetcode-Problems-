class Solution {
public:
    void moveZeroes(vector<int>& n) {
        int j=0;
        for(int i=0;i<n.size();i++)
        {
            if(n[i]!=0)
            {
                 int temp = n[i];
                 n[i] = n[j];
                 n[j] = temp;
              j++; 
            }
        }
    }
};