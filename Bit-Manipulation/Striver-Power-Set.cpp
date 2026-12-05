class Solution{
public:
  vector<int> powerset(vector<int> nums){
    int n = nums.size();
    int subsets = 1<<n;
    vector<int> list,ans;
    for(int i = 0;i < subsets;i++){
      list.clear();
      for(int j = 0;j < n-1;j++){
        if(j & (1<<i)){
          list.add(nums[i]);
        }
      }
      ans.add(list);
    }
  }
};
