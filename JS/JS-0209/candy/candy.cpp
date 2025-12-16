#include<bits/stdc++.h>
#define N 100005
#define ll long long
#define mod 
using namespace std;

int n,a[N],b[N],id1[N],id2[N];
ll m,cnt[N];

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    iota(id1+1,id1+n+1,1);
    iota(id2+1,id2+n+1,1);
    sort(id1+1,id1+n+1,[&](int x,int y){return a[x]+b[x]<a[y]+b[y];});
    sort(id2+1,id2+n+1,[&](int x,int y){return a[x]<a[y];});
    ll ans=0,cur=0,pos=0;
    for(int idx=1;idx<=n;idx++)
    {
        int i=id1[idx];
        if(a[i]+b[i]>m) break;
        pos=idx;
        cnt[pos]=m/(a[i]+b[i]);
        cur+=cnt[pos]*2;
        m%=a[i]+b[i];
    }
    ans=cur;
    for(int idx=1;idx<=n;idx++)
    {
        int i=id2[idx];
        if(pos)
        {
            cur-=cnt[pos]*2;
            m+=cnt[pos]*(a[id1[pos]]+b[id1[pos]]);
            pos--;
        }
        if(m<a[i]) break;
        m-=a[i];
        cur++;
        while(pos<n&&a[id1[pos+1]]+b[id1[pos+1]]<=m)
        {
            pos++;
            cnt[pos]=m/(a[id1[pos]]+b[id1[pos]]);
            m-=cnt[pos]*(a[id1[pos]]+b[id1[pos]]);
            cur+=cnt[pos]*2;
        }
        ans=max(ans,cur);
    }
    cout<<ans;
    return 0;
}
// Code by Jorisy. GL & HF.