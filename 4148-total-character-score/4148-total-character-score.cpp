class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int> mp;
        int score=0;
        for(char ch:word){
            mp[ch]++;
        }
        for(int i=0;i<chars.size();i++){
            if(mp[chars[i]]>=limits[i]){
                score=(score+limits[i]);
            }else{
                score=score+mp[chars[i]];
            }
        }
        return score;
    }
};