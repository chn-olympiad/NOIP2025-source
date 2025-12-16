#include<bits/stdc++.h>
using namespace std;
long long x[100001],y[100001];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m,minn=0x3f3f3f3f3f3f3f3f;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        minn=min(x[i]+y[i],minn);
    }
    long long ans=m/minn*2;
    m%=minn;
    sort(x+1,x+n+1);
    int maxn=0,lm=m,lc=0;
    for(int i=1;i<=n;i++)
    {
        if(lm<x[i])
        {
            int cnt=ceil((double(x[i])-double(lm))/(double)minn);
            lm+=cnt*minn;;
            lc-=cnt*2;
        }
        lm-=x[i];
        lc++;
        maxn=max(maxn,lc);
    }
    cout<<maxn+ans<<endl;
    return 0;
}
