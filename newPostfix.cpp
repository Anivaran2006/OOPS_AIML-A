#include<bits/stdc++.h>
using namespace std;
int evaluate(vector<string>tokens){
    stack<int>s;
    for(string itr:tokens){
        if(itr=="+" || itr=="-" || itr=="*" || itr=="/" || itr=="%" || itr=="^"){
            int op1, op2;
            op2=s.top();
            s.pop();
            op1=s.top();
            s.pop();
            if(itr=="+"){
                s.push(op1+op2);
            }
            else if(itr=="-"){
                s.push(op1-op2);
            }
            else if(itr=="*"){
                s.push(op1*op2);
            }
            else if(itr=="/"){
                s.push(op1/op2);
            }
            else if(itr=="%"){
                s.push(op1%op2);
            }
            else if(itr=="^"){
                s.push(pow(op1,op2));
            }
        }
        else{
            s.push(stoi(itr));
        }
    }
    return s.top();
}
int main(){
    string postfix;
    cout<<"Enter the postfix expression :";
    getline(cin,postfix);
stringstream ss(postfix);
string token;
vector<string>tokens;
while(ss>>token){
    tokens.push_back(token);
}
cout<<evaluate(tokens);
return 0;
}