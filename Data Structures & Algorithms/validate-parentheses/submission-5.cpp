class Solution {
public:
    bool isValid(string s) {
        //declare a stack 
        stack<char>st;
        //loop the chars
        for(char c:s)
        {
            //push if open parantheses
           if(c=='(' || c=='{' ||c=='[')
           {
             st.push(c);
           }else{
              //if not the stack empty and the coditions for paranthes mathes pop
              if(!st.empty() && ((st.top()=='(' && c==')') || (st.top()=='{' && c=='}') || (st.top()=='[' && c==']')))
              {
                 st.pop();
              }else{
                return false;
              }
           }
        }
        //return true if the stack is empty or else return false
        return st.empty();
    }
};