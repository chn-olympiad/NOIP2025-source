#include<bits/stdc++.h>
using namespace std;
int T,n,m,ans;
struct T
{
    int n,fa,d,q,s[8100],top,maxq;
}t[8100];
void ffa(int k)
{
    if(k==1)
    {
        t[k].q++;
        return;
    }
    t[k].q++;
    ffa(t[k].fa);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)t[i].n=0;
        for(int i=1;i<=n;i++)t[i].d=0;
        for(int i=1;i<=n;i++)t[i].q=0;
        for(int i=1;i<=n;i++)t[i].fa=0;
        ffa(1);
        for(int i=2;i<=n;i++)
        {
            cin>>t[i].fa;
            t[i].d=t[t[i].fa].d+1;
            t[t[i].fa].s[++t[t[i].fa].top]=i;
            ffa(i);
        }
        for(int i=1;i<=n;i++)
        {
            //cout<<i<<" "<<t[i].fa<<" "<<t[i].q<<" "<<t[i].d<<endl;
            for(int j=1;j<=t[i].top;j++)
            {
                t[i].maxq=max(t[i].maxq,t[t[i].s[j]].q);
            }
        }//cout<<endl;
     // for(int i=1;i<=n;i++)cout<<t[i].maxq<<" "<<t[i].d<<" "<<t[i].q<<endl;cout<<endl;
        for(int i=1;i<=n;i++)
        {
            if(t[i].d==m)continue;
            if(t[i].d==m-1)
            {
                ans=ans+t[i].q;
                if(t[i].q>1)ans++;
            }
            else ans+=t[i].maxq+1;
        }
        cout<<ans<<endl;
   }
}
