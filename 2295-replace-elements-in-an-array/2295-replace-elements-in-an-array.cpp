class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        map<int,int> m;
        for(int i=0;i<n;i++){
     m[nums[i]]=i+1;
        }
           for(int i=0;i<operations.size();i++){
            int oldVal = operations[i][0];
            int newVal = operations[i][1];

            int ind = m[oldVal];

            nums[ind - 1] = newVal;

            m[newVal] = ind;

            m.erase(oldVal);
        } 
        return nums;
    }
};