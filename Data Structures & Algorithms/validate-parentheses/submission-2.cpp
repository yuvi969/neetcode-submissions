class Solution {
public:

    
    int ismatch(char c1,char c2){
        if(c1=='(' && c2==')' || c1=='{' && c2=='}'|| c1=='['&& c2==']'){
            return 1;
        }
        return 0;
    }

    bool isValid(string s) {
        stack<char>st;


        for(char c:s){
            
            if(c=='(' || c=='{' || c=='['){
                st.push(c);
            }else if(c==')' || c=='}' || c==']'){
               

                if(st.empty()){
                    return false;
                }

                 char t=st.top();
                
                if(!ismatch(t,c)){
                    return false;
                
                }
                st.pop();
            }
        }

        if(st.empty()){
            return true;
        }

        return false;   

    }
};
