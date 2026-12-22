class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size())return false;
        map<char,int>m1,m2;
        for(char ch:s){
            m1[ch]++;
        }
        for(char ch:t){
            if(m1[ch]>0)
            {
                m1[ch]--;
               // if()
            }else{
                return false;
            }
        }
        return true;
    }
};