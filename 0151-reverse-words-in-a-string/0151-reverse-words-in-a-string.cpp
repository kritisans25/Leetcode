class Solution {
public:
    string reverseWords(string s) {

        // Step 1: Reverse the entire string
        reverse(s.begin(), s.end());

        int n = s.length();
        int i = 0;
        int j = 0;

        while (i < n) {

            // Step 2: Skip extra spaces
            while (i < n && s[i] == ' ') {
                i++;
            }

            if (i >= n) break;

            // Step 3: Add a space between words
            if (j > 0) {
                s[j++] = ' ';
            }

            // Step 4: Copy the current word
            int start = j;

            while (i < n && s[i] != ' ') {
                s[j++] = s[i++];
            }

            // Step 5: Reverse the current word
            reverse(s.begin() + start, s.begin() + j);
        }

        // Step 6: Remove unused characters
        s.resize(j);

        return s;
    }
};