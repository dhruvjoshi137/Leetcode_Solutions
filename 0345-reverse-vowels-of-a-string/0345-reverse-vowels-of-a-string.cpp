class Solution {
public:
    string reverseVowels(string s) {
        vector<char> vowels;
        for (char ch : s) {
            if (isVowel(ch)) {
                vowels.push_back(ch);
            }
        }

        reverse(vowels.begin(), vowels.end());

        int v = 0;
        for (char& ch : s) {
            if (isVowel(ch)) {
                ch = vowels[v++];
            }
        }

        return s;
    }

private:
    bool isVowel(char ch) {
        return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
               ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U';
    }
};
