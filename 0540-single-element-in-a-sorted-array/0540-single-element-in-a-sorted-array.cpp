class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0];
        if (nums[0] != nums[1]) return nums[0];
        if (nums[n - 1] != nums[n - 2]) return nums[n - 1];

        int l = 1, h = n - 2; // shrink bounds so mid-1 and mid+1 are always valid
        while (l <= h) {
            int mid = l + (h - l) / 2;

            if (nums[mid] != nums[mid - 1] && nums[mid] != nums[mid + 1]) {
                return nums[mid];
            }

            // Check index parity (not value parity) and move right if still on the left half
            if ((mid % 2 == 1 && nums[mid] == nums[mid - 1]) ||
                (mid % 2 == 0 && nums[mid] == nums[mid + 1])) {
                l = mid + 1;
            } else {
                h = mid - 1;
            }
        }
        return -1;
    }
};