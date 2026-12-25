class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        unordered_map<char, char> match = {{')','('} , {']','['} , {'}','{'}};
        for(char c : s){
            if(match.count(c)){
                if(st.empty() || st.top() != match[c])
                    return false;
                st.pop();
            }else{
                st.push(c);
            }
        }
        return st.empty();
    }
};

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(char ch:s){
            if(ch=='{' || ch=='(' || ch=='['){
                st.push(ch);
            }else{
                if(st.empty()){
                    return false;
                }
                if((ch==')' && st.top()=='(') || (ch=='}' && st.top()=='{') || (ch==']' && st.top()=='[')){
                    st.pop();
                }else{
                    return false;
                }
            }
        }
        return st.empty();
    }
};
