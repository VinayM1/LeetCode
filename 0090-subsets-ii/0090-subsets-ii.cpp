class Solution {
public:
    void Solve(int index , int N,  vector<int>&temp , vector<int>& nums , vector<vector<int>>& ans){
        ans.push_back(temp);
        for(int i = index ; i<N ; i++){
            if(i>index && nums[i] == nums[i-1]){
                continue;
            }
            temp.push_back(nums[i]);
            Solve(i+1,N,temp,nums,ans);
            temp.pop_back();
        }
        
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int N = nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        vector<int> temp;
        Solve(0,N,temp,nums,ans);
        
        return ans;
        
    }
};