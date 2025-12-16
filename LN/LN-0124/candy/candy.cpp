#include<bits/stdc++.h>
using namespace std;
const int N =1e5+5;
int n,dp;
long long m,cnt=0;
struct money
{
    long long x,y,sum,time=0; 
}a[N];
inline bool cmp(money a,money b)
{
    if(a.sum!=b.sum)
    {
        return a.sum<b.sum;
    }
    else
    {
        return a.x<b.x;
    }
}
inline bool cmp1(money a,money b)
{
    if(a.x!=b.x) return a.x<b.x;
}
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
    }
    sort(a+1,a+1+n,cmp);
    cnt=2*(m/a[1].sum);
    m%=a[1].sum;
    sort(a+1,a+1+n,cmp1);
    for(int i=1;i<=n&&m>0;i++)
    {
        if(m-a[i].x>=0)
        {
            cnt++;
            m-=a[i].x;
        }
        else
        {
            break;
        }
    }
    cout<<cnt;
    return 0;
}
//one last 
//it's so bad that I forgot how to write dp,witch I spent for about 4h fixing it.But I fail; :(