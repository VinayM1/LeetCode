class Solution {
public:
    void Solve(int index,int N, vector<int>&temp,  vector<int>&nums,vector<vector<int>>& ans ){
        if(index == N){
            ans.push_back(temp);
            return;
        }
        temp.push_back(nums[index]);
        Solve(index+1,N,temp,nums,ans);
        temp.pop_back();
        Solve(index+1,N,temp,nums,ans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int N = nums.size();
        vector<vector<int>>ans;
        vector<int>temp;
        Solve(0,N,temp,nums,ans);
        sort(ans.begin(),ans.end());
        return ans;
        
    }
};