#include<bits/stdc++.h>
using namespace std;
int main()
{
    string st;
    cin>>st;
    transform(st.begin(), st.end(), st.begin(), ::toupper);
    set<char> distinctSet;
    for(char c: st)
    {
        distinctSet.insert(c);
    }

    for(auto m: distinctSet)
    {
        cout<<m<<" ";
    }
    return 0;
}
