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
    while(!st.empty()){
        output+=st.top();
        st.pop();
    }
    return output;
}

string solve(string infix){
    string temp ="", output = "";
    stack<string> stk;
    for(char ch: infix){
        if(ch!=' ') temp+=ch;
        else {
            if(temp == "then") {
                temp = ""; 
                continue;
            }

            if(temp == "if"){
                stk.push(temp);
            }
            else if(temp == "else"){
                stk.push(temp);
            }
            else{
                output += infixToPostfix(temp);
                while(!stk.empty() && stk.top() == "else"){
                    output += "?";
                    stk.pop();
                    stk.pop();
                }
            }
            temp = "";
        }
    }

     if (!temp.empty()) {
        if (temp != "then") {
            if (temp == "if" || temp == "else") {
                stk.push(temp);
            } else {
                output += infixToPostfix(temp);
                while (!stk.empty() && stk.top() == "else") {
                    output += "?";
                    stk.pop();
                    stk.pop();
                }
            }
        }
    }
    return output;

}

int main()
{
    string exp="if a then if c-d then a+c else a*c else a+b";
    cout<<"Infix: "<<exp<<endl;

    string ans=solve(exp);
    cout<<"Postfix : "<<ans<<endl;


    return 0;
}