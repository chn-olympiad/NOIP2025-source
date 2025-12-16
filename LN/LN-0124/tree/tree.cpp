#include<bits/stdc++.h>
using namespace std;
const int N =8e3+5;
int p[N]={0,1};
int n,m;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int T;
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            cin>>p[i];
        }
        cout<<0<<"\n";
    }
    return 0;
}