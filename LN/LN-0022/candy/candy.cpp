#include<bits/stdc++.h>
#define Std_Maker lhm
#define ll long long
using namespace std;
const int N=1e5+1;
const ll INF=2147483648;
ll n,m,m2,ans,sta,stb,lst,ans2;
bool rnd=1;
struct lhm
{
    ll a,b,sum;
}cd[N],ins[N];
bool cmp(lhm x,lhm y)
{
    return x.sum<y.sum;
}
bool cmp2(lhm x,lhm y)
{
    return x.a<y.a;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>cd[i].a>>cd[i].b;
        cd[i].sum=cd[i].a+cd[i].b;
        ins[i].a=cd[i].a,ins[i].b=cd[i].b,ins[i].sum=cd[i].sum;
    }
    sort(cd+1,cd+n+1,cmp);
    sort(ins+1,ins+n+1,cmp);
    ins[1].a=INF,ins[1].b=INF;
    sort(ins+1,ins+n+1,cmp2);
    for(int i=1;i<n;i++)
    {
        if(2*ins[i].a<=cd[1].sum)
        {
            ans++;
            if(m-ins[i].a>=0) m-=ins[i].a,lst=ins[i].a;
            else break;
        }
    }
    m2=m,ans2=ans;
    while(1)
    {
        if(rnd==1)
        {
            if(m-cd[1].a>=0) ans++,m-=cd[1].a,rnd=0;
            else break;
        }
        else if(rnd==0)
        {
            if(m-cd[1].b>=0) ans++,m-=cd[1].b,rnd=1;
            else break;
        }
    }
    m2+=lst,ans2--,rnd=1;
    while(1)
    {
        if(rnd==1)
        {
            if(m2-cd[1].a>=0) ans2++,m2-=cd[1].a,rnd=0;
            else break;
        }
        else if(rnd==0)
        {
            if(m2-cd[1].b>=0) ans2++,m2-=cd[1].b,rnd=1;
            else break;
        }
    }
    cout<<max(ans2,ans);
    return 0;
}
//2h35min 100pts?
