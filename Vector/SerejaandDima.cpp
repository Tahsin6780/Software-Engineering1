//In the name of ALLAH
#include <bits/stdc++.h>
#include<vector>

using namespace std;

int main()
{
    int n;
    cin>>n;
    vector <int> v (n) ; 
    for (int i = 0 ; i<n ; i++)
    {
      cin>>v[i];
    }
    

    int s = 0 ,d = 0 ;
    int f1 = 1 ; 

    while (!v.empty())
    {
      if (f1 == 1 )
      {
        if (v[0]>v[v.size()-1])
        {
          s += v[0];
          v.erase(v.begin());
          f1 = 2;
        }
        else  
        {
          s += v[v.size()-1];
          v.erase(v.end()-1);
          f1 = 2;
        }
      }
      else 
      {
        if (v[0]>v[v.size()-1])
        {
          d +=v[0];
          v.erase(v.begin());
          f1 = 1;
        }
        else  
        {
          d += v[v.size()-1];
          v.erase(v.end()-1);
          f1 = 1;
        }
      }
    }

    cout<< s << " " <<d;

    
    return 0;
}

//In the name of ALLAH
#include <bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);


using namespace std;

int main()
{
    
    return 0;
}