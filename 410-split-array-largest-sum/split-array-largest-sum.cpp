class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(), nums.end());
        int high = 0;

        for(int i = 0; i < nums.size(); i++) {
            high += nums[i];
        }

        int ans = high;

        while(low <= high) {
            int mid = low + (high - low) / 2;

            int sum = 0;
            int count = 1;

            for(int i = 0; i < nums.size(); i++) {
                if(sum + nums[i] <= mid) {
                    sum += nums[i];
                }
                else {
                    count++;
                    sum = nums[i];
                }
            }

            if(count <= k) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};
