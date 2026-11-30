class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }

        map <char , int> mp;

        for(int i= 0; i< s.length(); i++){
            auto it = mp.find(s[i]);

            if(it != mp.end()){
                mp[s[i]]++;
            }
            else{
                mp[s[i]] = 1;
            }
        }

        for(int i = 0; i< t.length(); i++){
            auto it = mp.find(t[i]);

            if(it == mp.end()){
                return false;
            }
            else{
                mp[t[i]]--;
                if( mp[t[i]] == 0){
                    mp.erase(t[i]);
                }
            }
        }
        if( mp.empty()){
            return true;
        }
        return false;

    }
};
