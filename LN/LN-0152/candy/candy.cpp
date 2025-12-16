#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m,mm;
struct node
{
    long long ab,a,b;
    int f;
}num[N];
bool cmp1(node A,node B)
{
    return A.ab<B.ab;
}
bool cmp2(node A,node B)
{
    return A.a<B.a;
}
bool cmp3(node A,node B)
{
    return A.b<B.b;
}
long long ans=0,ans2=0;
long long ing=LONG_LONG_MAX;
int be=0;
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
        cin>>num[i].a>>num[i].b;
        num[i].ab=num[i].a+num[i].b;
        ing=min(ing,num[i].ab);
    }
    sort(num+1,num+1+n,cmp2);
    for(int i=1;i<=n;i++)
    {
        if(num[i].a<=ing/2)
        {
            ans++;
            num[i].f=1;
            m-=num[i].a;
            be=i;
        }
    }
    mm=m+num[be].a;
    num[be].f=2;
    ans2=ans-1;
    int ing2=(m/ing);
    m-=ing*ing2;
    ans+=ing2*2;
     
    ing2=(mm/ing);
    mm-=ing*ing2;
    ans2+=ing2*2;
    for(int i=1;i<=n;i++)
    {
        if(mm>=num[i].a&&num[i].f!=1)
        {
            ans2++;
            mm-=num[i].a;
        }
        if(m>=num[i].a&&num[i].f==0)
        {
            ans++;
            m-=num[i].a;
        }
    }
    ans=max(ans,ans2);
    cout<<ans;
    return 0;
}