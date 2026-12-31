class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k %= nums.size();
        for (int j = 0; j < gcd(k, nums.size()); j++) {
            int i = j, index, temp, pre = nums[j]; 
            do {
                index = (i + k) % nums.size();
                temp = nums[index];
                nums[index] = pre;
                pre = temp;
                i = index;
            } while (i != j);
        }
        return;
    }
};
