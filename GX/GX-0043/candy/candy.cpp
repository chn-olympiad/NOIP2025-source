#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+20;
struct tg
{
    int x,y;
    bool operator< (const tg& a)const
    {
        return x<a.x;
    }
}c[N];
ll n,m,ans,sum=1e18+1,f;
bool flag[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        cin>>c[i].x>>c[i].y;
        if(c[i].x+c[i].y<sum)
        {
            sum=c[i].x+c[i].y;
            f=i;
        }
    }
    sort(c,c+n);
    for(int i=0;i<n;i++)
    {
        if(i==f)continue;
        if(c[i].x<=sum/2&&m>=c[i].x)
        {
            m-=c[i].x;
            flag[i]=1;
            ans++;
        }
        else break;
    }
    ans+=m/sum*2;
    m%=sum;
    for(int i=0;i<n;i++)
    {
        if(c[i].x<=m&&flag[i]==0)
        {
            m-=c[i].x;
            ans++;
            break;
        }
    }
    for(int i=0;i<n;i++)
    {
        if(c[i].y<=m&&flag[i]==1)
        {
            ans++;
            break;
        }
    }
    cout<<ans<<endl;
    return 0;
}
