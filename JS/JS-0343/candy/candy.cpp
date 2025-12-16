#include<bits/stdc++.h>
using namespace std;
struct node{
    long long x,y;
};
node f[200005];
node a[200005];
long long cnt = 0;
void sc(long long x)
{
    long long m = x*2;
    if(m>cnt)return;
    if(f[m].x>f[m+1].x&&m!=cnt)m++;
    if(f[x].x>f[m].x)
    {
        swap(f[x],f[m]);
        sc(m);
    }
    return;
}
void dfs(long long x)
{
    if(x==1)return;
    long long m = x/2;
    if(f[m].x>f[x].x)
    {
        swap(f[m],f[x]);
        dfs(m);
    }
    return;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m,ans=0,w=0,sum=0,fu=0,vu=-1;
    cin >> n >> m;
    for(long long i = 1;i<=n;i++)
    {
        cin >> a[i].x >> a[i].y;
        f[++cnt]=a[i];
        dfs(cnt);
        if(i==1)
        {
            sum = a[i].x+a[i].y;
            if(a[i].x>a[i].y)
            {
                fu = a[i].x;
            }
            else{
                fu = a[i].y;
            }
            continue;
        }
        if(sum>(a[i].x+a[i].y))
        {
            sum = a[i].x+a[i].y;
            if(a[i].x>a[i].y)
            {
                fu = a[i].x;
            }
            else{
                fu = a[i].y;
            }
        }
    }
    while((f[1].x+f[1].x)<sum&&m>=f[1].x&&cnt>0)
    {
        m-=f[1].x;
        ans++;
        long long h = f[1].x;
        f[1].x=f[1].y;
        f[1].y=h;
        sc(1);
    }
    long long d = (m/sum);
    ans+=d*2;
    m-=(d*sum);
    while(m>=f[1].x&&vu==-1)
    {
        m-=f[1].x;
        ans++;
        long long h = f[1].x;
        f[1].x=f[1].y;
        f[1].y=h;
        sc(1);
    }
    cout << ans << endl;
    return 0;
}
