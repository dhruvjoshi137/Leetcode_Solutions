class Solution {
public:
    string reverseWords(string s) {
        vector<string> result;
        string st = "";
        for(char ch : s){
            if(ch != ' '){
                st += ch;
            }else if(!st.empty()){
                result.push_back(st);
                st = "";
            }
        }
        if(!st.empty()){
            result.push_back(st);
        }

        reverse(result.begin() , result.end());


        string ans = "";

        for(int i=0;i<result.size();i++){
            ans += result[i];
            if(i < result.size()-1){
                ans += ' ';
            }
        }
        return ans;
    }
};