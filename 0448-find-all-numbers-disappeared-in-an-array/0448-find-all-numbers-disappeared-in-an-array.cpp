class Solution {
public:
    void swap(vector<int>& nums, int a, int b) {
        int temp = nums[a];
        nums[a] = nums[b];
        nums[b] = temp;
    }

    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int j = 0;

        while (j < nums.size()) {
            if (nums[j] == nums[nums[j] - 1]) {
                j++;
                continue;
            }
            else {
                swap(nums, j, nums[j] - 1);
            }
        }

        vector<int> list;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == i + 1) {
                continue;
            }
            else {
                list.push_back(i + 1);
            }
        }

        return list;
    }
};