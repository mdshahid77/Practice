class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char , int> mp;
        int low=0,high=0;
        int maxlen=0;
        for(int high=0;high<s.size();high++){
            mp[s[high]]++;
            while(mp[s[high]]>1){
                mp[s[low]]--;
                if(mp[s[low]]==0){
                    mp.erase(s[low]);
                }
                low++;
            }
            maxlen=max(maxlen,high-low+1);
        }
        return maxlen;
    }
};