class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int mx = nums.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        vector<int>ans;
        for(int i =1;i<=mx;i++){
            if(mpp[i]==0) ans.push_back(i);
        }
        return ans;
    }
};