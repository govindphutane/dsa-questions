class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int freq = 1;
        int majority=nums[0];
        for (int i = 1 ; i<nums.size();i++){
          if(freq==0)majority=nums[i];
          if (nums[i]!=majority)freq--;
          else freq++;
        }
        return majority;
    }
};