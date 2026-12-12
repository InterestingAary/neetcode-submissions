class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0;
        int maxLength = 0;
        unordered_map<char,int> lastSeen;

        for (int right = 0; right < s.length(); right++){

            if(lastSeen.find(s[right]) != lastSeen.end() && lastSeen[s[right]] >= left) {

                left = max(left, lastSeen[s[right]] + 1);
            }
                maxLength = max(maxLength, right-left+1);
                lastSeen[s[right]] = right;

            }
            return maxLength;           
        }
};