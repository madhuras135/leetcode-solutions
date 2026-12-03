
class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> freq(128, 0);

        for(int i = 0; i < t.size(); i++) {
            freq[t[i]]++;
        }

        int left = 0;
        int missing = t.size();

        int start = 0;
        int minLen = INT_MAX;

        for(int right = 0; right < s.size(); right++) {

            if(freq[s[right]] > 0) {
                missing--;
            }

            freq[s[right]]--;

            while(missing == 0) {

                if(right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    start = left;
                }

                freq[s[left]]++;

                if(freq[s[left]] > 0) {
                    missing++;
                }

                left++;
            }
        }

        if(minLen == INT_MAX) {
            return "";
        }

        return s.substr(start, minLen);
    }
};
