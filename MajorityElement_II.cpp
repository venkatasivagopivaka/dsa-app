class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        int num1 = INT_MIN, num2 = INT_MIN;
        int count1 = 0, count2 = 0;
        for(int i=0; i<nums.size(); i++) {
            if(count1 == 0 && nums[i] != num2) {
                count1 = 1;
                num1 = nums[i];
            }
            else if(count2 == 0 && nums[i] != num1) {
                count2 = 1;
                num2 = nums[i];
            }
            else if(nums[i] == num1) {
                count1++;
            }
            else if(nums[i] == num2) {
                count2++;
            }
            else {
                count1--;
                count2--;
            }
        }
        vector<int> v;
        count1 = 0, count2 = 0;
        for(int i=0; i<nums.size(); i++) {
            if(nums[i] == num1) {
                count1++;
            }
            else if(nums[i] == num2) {
                count2++;
            }
        }
        int min = (int) nums.size()/3 + 1;
        if(count1 >= min) {
            v.push_back(num1);
        }
        if(count2 >= min) {
            v.push_back(num2);
        }
        sort(v.begin(), v.end());
        return v;
    }
};
