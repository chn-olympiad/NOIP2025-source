#include<iostream>
#include<cmath>
#include<iomanip>
#include<vector>
#include<algorithm>
#include<cstdio>
using namespace std;
int t;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    cin>>t;
    while(t--)
    {
        int n,m,p[100001];
        cin>>n>>m;
        for(inr i=1;i<n;i++)
        {
            cin>>p[i];
        }
        if(m==2)
        {
            cout<<n*2;
        }
    }

    return 0;
}
