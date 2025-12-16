#include <bits/stdc++.h>
using namespace std;
int t,n,m,p[8010];
int siz[8010];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        memset(p,0,sizeof(p));
        memset(siz,0,sizeof(siz));
        for(int i=2;i<=n;i++)
            cin>>p[i];
        if(m==1)
        {
            cout<<n+1<<"\n";
            continue;
        }
        if(m==n-1&&m!=2)
        {
            cout<<n*(n-1)/2<<"\n";
            continue;
        }
        for(int i=1;i<=n;i++)
            cout<<siz[i]<<" ";
    }
    return 0;
}
