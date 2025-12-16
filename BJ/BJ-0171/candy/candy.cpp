#include<iostream>
#include<cstring>
#include<algorithm>
#include<vector>
#include<queue>
#include<stack>
#include<cstdio>
using namespace std;
int n;
long long m;
struct candy
{
    int id;
    int v[2];
    long long s;
}c[100010];
long long smin=0x7fffffff;
long long ans;
bool cmp(candy x,candy y)
{
    return x.v[0]<y.v[0];
}
long long S[100010];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>c[i].v[0]>>c[i].v[1];
        c[i].id=i;
        c[i].s=c[i].v[0]+c[i].v[1];
        smin=min(smin,c[i].s);
    }
    ans=m/smin*2;
    m%=smin;
    sort(c+1,c+1+n,cmp);
    for(int i=1;i<=n;i++)
    {
        S[i]=S[i-1]+c[i].v[0];
    }
    long long ANS=ans+(upper_bound(S+1,S+1+n,m)-S-1);
    int cnt;
    for(long long i=ans;i>=1;i-=2)
    {
        if(ans-i>n)
        {
            break;
        }
        m+=smin;
        cnt=upper_bound(S+1,S+1+n,m)-S-3;
        if(i+cnt>ANS)
        {
            ANS=i+cnt;
        }
        ANS=max(ANS,i+cnt);
    }
    cout<<ANS;
    return 0;
}