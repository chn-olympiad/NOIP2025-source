#include<bits/stdc++.h>
using namespace std;
constexpr int mod=998244353,MAXN=5e3;
long long ksm(long long a,long long b)
{
    long long ans=1;
    while(b)
    {
        if(b&1)
        {
            ans*=a;
            ans%=mod;
            b--;
        }
        else
        {
            a*=a;
            a%=mod;
            b>>=1;
        }
    }
    return ans;
}
void main1()
{
    int n,m;
    scanf("%d%d",&n,&m);
    vector<int>a(n);
    for(auto&i:a)scanf("%d",&i);
    sort(a.begin(),a.end(),greater<int>());
    long long ans=ksm(2,n);
    if(m==2)
    {
        for(int i=1;i<n;i++)
        {
            if(a[i]*2<=a[0])break;
            /*
            for(int j=i+1;j<=n;j++)
            {
                if(j==n||a[j]+a[i]<a[0])
                {
                    ans-=ksm(2,n-j);
                    break;
                }
            }
            */
            ans-=ksm(2,n-(upper_bound(a.begin(),a.end(),a[0]-a[i],greater<int>())-a.begin()));
            ans+=mod;
            ans%=mod;
        }
        printf("%lld\n",ans);
        return;
    }
    printf("%lld\n",ans);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)main1();
}