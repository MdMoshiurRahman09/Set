#include<bits/stdc++.h>
using namespace std;
int main()
{
    set<int>st;
    st.insert(2);
    st.insert(1);
    st.insert(1);
    st.insert(10);
    st.insert(5);
    st.insert(4);
    st.insert(2);
    st.insert(6);
    st.insert(10);
    st.insert(7);

    for(auto val: st)
    {
        cout<<val<<" ";
    }
    cout<<endl;

    st.erase(5);
    cout<<"-------------After erase 5 ---------------"<<endl;

    for(auto val: st)
    {
        cout<<val<<" ";
    }
    cout<<endl;

    auto first=st.begin();
    cout<<"First value of the set is: "<<*first<<endl;

    auto last=st.end();//end returns address after the last element.
    last--;//now it points to the last elements address.
    cout<<"Last value of the set is: "<<* last<<endl;
    return 0;
}
