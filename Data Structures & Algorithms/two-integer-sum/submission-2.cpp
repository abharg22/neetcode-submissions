class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
      unordered_map<int,int> seen;
      vector<int> result;
      int required = 0;
      for(int i =0;i<nums.size();i++){
        required = target - nums[i];
        if(seen.find(required) != seen.end()){
            result.push_back(seen[required]);
            result.push_back(i);
            return result;
        }
        seen[nums[i]] =i;

      }
      return result;
    }
};

