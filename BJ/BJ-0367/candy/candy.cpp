#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std;
long long n,m,ans,wt;
long long a1[100005],a2[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        long long x,y;
        cin>>x>>y;
        a1[i]=x;
        a2[i]=x+y;
    }
    sort(a1+1,a1+n+1);
    sort(a2+1,a2+n+1);
    long long chs=a2[1];
    wt+=(m/chs);
    m%=chs;
    long long nxt=-1;
    for(int i=1;i<=n;i++)
    {
        if(i<=nxt) continue;
        if(a1[i]<=m)
        {
            ans++;
            m-=a1[i];
        }
        else
        {
            if(i<=n-1&&wt>0&&a1[i]+a1[i+1]<=m+chs)
            {
                wt--;
                ans+=2;
                m+=chs;
                m-=(a1[i]+a1[i+1]);
                nxt=i+1;
                continue;
            }
        }
    }
    cout<<ans+2*wt<<'\n';
    return 0;
}
