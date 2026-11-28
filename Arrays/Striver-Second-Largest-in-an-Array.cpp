class Solution{
public:
  int secondLargest(vector<int>& nums){
    int n = nums.size();

    if(n < 2)
      return -1;

    int largest = nums[0];
    int slargest = -1;
    bool hasSecond = false;

    for(int i = 1;i < n;i++){
      if(nums[i] > largest){
        slargest = largest;
        largest = nums[i];
        hasSecond = true;
      }
      else if(nums[i] < largest){
        if(!hasSecond || nums[i] > slargest){
          slargest = nums[i];
          hasSecond = true;
        }
      }      
    }
    if(!hasSecond)  
      return -1;
  }
};

/*TC - O(N)
  SC - O(1)
*/
