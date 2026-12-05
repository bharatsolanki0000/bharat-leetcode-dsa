class Solution {

    bool isSafe(char input , char inStack){

        char pre=input-1;
        char post=input+1;

        if(input=='a'){
            pre='z';
        }

        if(input=='z'){
            post='a';
        }

        if(pre==inStack || post==inStack){
            return false;
        }
        return true;
    }
public:
    string resultingString(string s) {
        stack<char>st;
        

        for(char ch:s){

            if(!st.empty() && !isSafe(ch,st.top())){
                st.pop();
            }
            else{
                st.push(ch);
            }

        }

        if(st.empty()){
            return "";
        }
        string ans="";

        while(!st.empty()){
          ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};