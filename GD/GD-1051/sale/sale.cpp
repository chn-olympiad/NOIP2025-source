#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,m,a[5005];
ll f[10005];
struct candy{int w,v,id;}b[5005];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--&&cin>>n>>m)
    {
        for(int i=1;i<=n;i++)cin>>a[i];
        int ans=0;
        for(int s=0;s<(1<<n);s++)
        {
            int cnt=0;
            for(int i=1;i<=n;i++)
                if(s&(1<<i-1))b[++cnt]={2,a[i],i};
                else b[++cnt]={1,a[i],i};
            sort(b+1,b+n+1,[](candy x,candy y){
                if(x.v*y.w!=y.v*x.w)return x.v*y.w>y.v*x.w;
                if(x.v!=y.v)return x.v>y.v;
                return x.id<y.id;
            });
            ll sum=0;
            int k=m;
            for(int i=1;i<=n;i++)if(k>=b[i].w)k-=b[i].w,sum+=b[i].v;
            for(int i=0;i<=m;i++)f[i]=0;
            for(int i=1;i<=n;i++)
                for(int j=m;j>=b[i].w;j--)
                    f[j]=max(f[j-b[i].w]+b[i].v,f[j]);
            ans+=(sum==f[m]);
        }
        cout<<ans<<endl;
    }
    return 0;
}
/*
思考 1h(到10:45)
代码 1h(到11:45)
long long 1 2
数组 1 2
freopen 1 2
文件名 1 2
函数返回值 1 2
Windows大样例 1
Linux大样例
txt提交的文件 1 2

g++ sale.cpp -o sale.exe -O2 -std=c++14 -static -Wall
sale.exe

*/