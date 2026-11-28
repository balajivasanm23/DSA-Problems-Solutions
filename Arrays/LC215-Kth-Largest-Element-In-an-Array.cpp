//Approach 1 - using min heap
//TC - O(n log k)
//SC - O(k)

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> pq;

        for (int x : nums) {
            pq.push(x);

            if (pq.size() > k) {
                pq.pop();
            }
        }

        return pq.top();
    }
};


/*Approach 2 - sort the list and return the kth largest
TC - O(n log n)
SC - depends on the srting algorithm
*/

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        return nums[n-k];
    }
};
