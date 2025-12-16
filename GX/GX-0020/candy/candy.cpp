#include<bits/stdc++.h>
#define Max(x,y) (x > y ? x : y)
#define Min(x,y) (x < y ? x : y)
#define ll long long
using namespace std;
const int N=1e5+5;
const int inf=2e18;
int n;
ll a[N],b[N],mn=inf,m,ans=0,sum=0,cnt=0,tmp=0;
void work()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        scanf("%lld%lld",&a[i],&b[i]);
        mn=Min(mn,(a[i]+b[i]));
    }
    //cout<<"mn:"<<mn<<" "<<m<<" "<<(m/mn)*2<<"\n";
    sort(a+1,a+1+n);
    int j=0;
    for(int i=1;i<=n;i++)
    {
        if(a[i]*2<mn)
        {
            ans++;
            m-=a[i];
            tmp=Max(tmp,(ans+((m/mn)*2)));
            //cout<<a[i]<<"\n";
        }
        else
        {
            j=i;
            //cout<<a[i]<<" "<<(mn/2)<<"\n";
            break;
        }
    }
    ans+=(m/mn)*2;
    m-=(m/mn)*mn;
    //cout<<a[j]<<" "<<m<<"\n";
    for(int i=j;i<=n;i++)
    {
        if(m>=a[i])
        {
            ans++;
            m-=a[i];
        }
    }
    ans=Max(ans,tmp);
    printf("%lld",ans);
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    work();
    return 0;
}
