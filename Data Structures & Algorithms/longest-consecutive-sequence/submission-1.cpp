class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()){
            return 0;
        }
       unordered_set<int> seen(nums.begin(), nums.end());
       int counter =0;
       int maxCounter = INT_MIN;
       for(int num : seen){
        if(seen.find(num - 1) == seen.end()){
            counter++;
            while(seen.find(num+1) != seen.end()){
                counter ++;
                num++;
            }
        }
        maxCounter = max(maxCounter, counter);
        counter = 0;
       }
       return maxCounter;

        
    }
};
