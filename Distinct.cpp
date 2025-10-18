#include<bits/stdc++.h>
using namespace std;
int main()
{
    string st;
    cin>>st;
    transform(st.begin(), st.end(), st.begin(), ::toupper);
    set<char>distinct;
    for(char c : st)
    {
        distinct.insert(c);
    }
    for(char c : distinct)
    {
        cout<<c<<" : ";

        //counting distinct character begin;
        int count=0;
        for(int i=0; i<st.size(); i++)
        {
            if(c==st[i])
            {
               count++;
            }
        }
        //counting distinct character end;
        cout<<count<<endl;
    }
    return 0;
}
