#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t;
  cin>>t;
  while(t--)
  {
    int n;
    cin>>n;
    string st;
    cin>>st;
    transform(st.begin(), st.end(), st.begin(), ::toupper);

    unordered_set<char> cat;
    vector<char> vec;
    for(char c : st)
    {
        cat.insert(c);

    }

    for(char c : st) // Added this loop to maintain insertion order
    {
        if(cat.find(c) != cat.end())
        {
             vec.push_back(c);
             cat.erase(c);
        }
    }

    if((vec.size()==4)&&(vec[0]=='M'&& vec[1]=='E'&& vec[2]=='O'&& vec[3]=='W'))
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
  }
  return 0;




}

