class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char,string> mp;
        unordered_map<string,char> mp2;

        vector<string> words;
        stringstream ss(s);
        string word;

        while(ss >> word) {
            words.push_back(word);
        }

        if(pattern.size() != words.size()) return false;

        int i = 0;

        for(auto a : pattern) {
            if(mp.find(a) == mp.end()) {
                if(mp2.find(words[i]) != mp2.end())
                    return false;

                mp[a] = words[i];
                mp2[words[i]] = a;
            }
            else {
                if(mp[a] != words[i])
                    return false;
            }

            i++;
        }

        return true;
    }
};