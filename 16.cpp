#include<bits/stdc++.h>
using namespace std;

int precedence(char op)
{
    if(op=='+'||op=='-') return 1;
    if(op=='*'||op=='/') return 2;
    if(op=='^') return 3;
    return -1;

}
string infixToPostfix(const string exp)
{
    stack<char> st;
    string output="";

    for(char c: exp)
    {
        if(isalnum(c))
        {
            output+=c;
        }
        else if(c=='(')
        {
            st.push(c);
        }
        else if(c==')')
        {
            while(!st.empty() && st.top()!='(')
            {
                output+=st.top();
                st.pop();
            }
            if(!st.empty())
                st.pop();
        }
        else if(c=='+'||c=='-'||c=='*'||c=='/'
        ||c=='^'   )
        {
            while(!st.empty()&&precedence(st.top())>=precedence(c))
            {
                output+=st.top();
                st.pop();
            }
            st.push(c);
        }

    }
    while(!st.empty())
    {
        output+=st.top();
        st.pop();
    }
    return output;
}

int main()
{
    string exp="(A-B)^(D/E)";

    cout<<"Infix: "<<exp<<endl;

    string ans=infixToPostfix(exp);
    cout<<"Postfix : "<<ans<<endl;


    return 0;
}