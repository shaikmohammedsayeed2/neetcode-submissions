class Solution {
public:
    bool isValid(string s) {
        if(s.size()%2!=0) return false;
        stack<char> st ; 
        for(int i = 0 ; i < s.size();i++)
        {
            if(s[i] == '(' || s[i] == '{' || s[i] == '['){
                st.push(s[i]);
            } else{
                if(!st.empty()){
                char top = st.top();
                switch(s[i]){
                    case ')' : 
                    if(top == '('){
                        st.pop();
                    } else {
                        return false;
                    }
                    break;

                    case '}' :
                    if(top == '{'){
                        st.pop();
                    } else {
                        return false;
                    }
                    break;
                    
                    case ']' : 
                    if(top == '['){
                        st.pop();
                    } else{
                        return false;
                    }
                    break;
                }
                } else {
                    return false;
                }
            }
        }
        return st.empty();
    }
};
