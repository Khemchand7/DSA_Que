class Solution {
public:
    string reverseWords(string s) {
        int n = s.length();
        string ans = "";

        // traverse from end to start to pick words in reverse order
        for(int i = n-1; i >= 0; i--){
            string curr = "";

            // skip spaces and start building a word
            if(s[i] != ' '){

                // collect characters of the current word (in reverse)
                while(i >= 0 && s[i] != ' '){
                    curr.push_back(s[i]);
                    i--;
                }

                // reverse to restore correct word order
                reverse(curr.begin(), curr.end());

                // add space before appending next word (avoid leading space)
                if(!ans.empty()) ans.push_back(' ');
                
                ans += curr;  // append processed word
            }
        }
        return ans;
    }
};