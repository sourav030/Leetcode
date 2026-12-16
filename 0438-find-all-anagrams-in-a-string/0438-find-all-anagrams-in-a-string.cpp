class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        map<char,int>mp1;
        map<char,int>mp2;
        vector<int>arr;
        for(auto ele: p){
            mp2[ele]++;
        }
        int start=0;
        int end=0;

        while(end<s.length()){
            mp1[s[end]]++;
            if(end-start+1==p.length()){
                if(mp1==mp2){
                    arr.push_back(start);
                }
                mp1[s[start]]--;
                if(mp1[s[start]]==0){
                    mp1.erase(s[start]);
                }
                start++;
            }
            end++;
        }
        return arr;
    }
};