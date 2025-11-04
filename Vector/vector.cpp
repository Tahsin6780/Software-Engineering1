#include<bits/stdc++.h>
using namespace std;

int main ()
{
    vector <char> a ; 
    a.push_back('a');
    a.push_back('b');
    a.push_back('v');
    a.push_back('q');

    a.pop_back();

    
    for(int i = 0 ; i<a.size();i++)
     cout<<a[i]<<" " ;
     
     a.resize(5);
     cout<<"\n" ; 

     for(int i = 0 ; i<a.size();i++)

     cout<<a[i]<<" " ;

     vector <int> b = {2,3,4,2,3,1,7,7,5};
     sort(b.begin(),b.end());
     
     for (auto u : b )
     cout << u << " " ;
     cout<<endl;

     int sz = unique(b.begin(),b.end()) - b.begin();


}

