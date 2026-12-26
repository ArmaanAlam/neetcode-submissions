class Solution {
public:
    string simplifyPath(string path) {
        
        stack<string> st;
        int n = path.size();

        int i = 0;
        while(i < n){
            int start = i;
            int end = i+1;

            while(end < n && path[end] != '/'){
                end++;
            }

            string loc = path.substr(start, end - start);
            i = end;

            if(loc == "/" || loc == "/."){
                continue;
            }
            else if(loc == "/.."){
                if(!st.empty()){
        st.pop();
    }
            }
            else{
                st.push(loc);
            }
        }

        if(st.empty()){
            return "/";
        }

        string ans;
        while(!st.empty()){
            ans =  st.top() + ans;
            st.pop();
        }

        return ans;
    }
};