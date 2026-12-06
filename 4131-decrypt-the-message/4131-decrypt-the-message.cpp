
class Solution {
public:
    string decryptMessage(string s) {
        stringstream ss(s);
        string word;
        vector<string> allS;

        while (ss >> word) {
            allS.push_back(word);
        }

        string ans = "";

        vector<char> alpha(26);
        char w = 'a';

        for (int i = 0; i < 26; i++) {
            alpha[i] = w++;
        }

        for (int i = 0; i < allS.size(); i++) {
            string a = allS[i];
            string b, c;

            stringstream temp(a);

            getline(temp, b, '#');
            getline(temp, c, '#');

            int key = stoi(c) % 26;  // Changed

            string decoded = "";

            for (int j = 0; j < b.size(); j++) {
                int x = b[j] - 'a';
                int y = (x - key + 26) % 26;

                decoded += alpha[y];
            }

            if (i > 0) ans += " ";

            ans += decoded;
        }

        return ans;
    }
};
