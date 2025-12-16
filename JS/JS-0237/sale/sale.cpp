#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
int C,T,n,m,s;
int f[20][20],a[N];
struct node{
    int a,w,id;
    bool operator<(const node&x)const{
        if(a*x.w!=w*x.a)
            return a*x.w>w*x.a;
        if(a!=x.a)
            return a>x.a;
        return id<x.id;
    }
}x[N];
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
        s=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=0;i<(1<<n);i++)
        {
            for(int j=1;j<=n;j++)
                x[j].a=a[j];
            //cout<<"case "<<i<<":\n";
            for(int j=0;j<n;j++)
                x[j+1].w=1+((i>>j)&1);
            sort(x+1,x+n+1);
            //for(int j=1;j<=n;j++)
            //    cout<<x[j].a<<' '<<x[j].w<<endl;
            int re=m,ans=0,ans2=0;
            for(int j=1;j<=n;j++)
                if(re>=x[j].w)
                    re-=x[j].w,ans+=x[j].a;
            memset(f,0,sizeof(f));
            for(int j=1;j<=n;j++)
                for(int k=m;k>=0;k--)
                    if(k>=x[j].w)
                        f[j][k]=max(f[j-1][k],f[j-1][k-x[j].w]+x[j].a);
                    else
                        f[j][k]=f[j-1][k];
            for(int j=0;j<=m;j++)
                ans2=max(ans2,f[n][j]);
            //cout<<"ans:"<<ans<<' '<<ans2<<endl;
            s+=(ans==ans2);
        }
        cout<<s<<'\n';
    }
    return 0;
}
/*
0 1
3 2
1 3 5
*/
