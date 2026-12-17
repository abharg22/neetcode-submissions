class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> seen;
        bool result = false;
        for(char schar : s){
            seen[schar] +=1;
        }
        for(char tchar : t){
            seen[tchar] -= 1;
        }
        for(auto& [key,value]: seen)
        {
            if(value != 0){
                return false;
            }
        
        }
        return true;
        
       
    }
};
