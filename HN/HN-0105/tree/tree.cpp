#include<bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
    int res=0,flg=0;
    char ch=getchar();
    while(!isdigit(ch))flg|=(ch=='-'),ch=getchar();
    while(isdigit(ch))res=(res<<3)+(res<<1)+ch-'0',ch=getchar();
    return flg?-res:res;
}
void write(int val)
{
    if(val<0)putchar('-'),val=-val;
    if(val>9)write(val/10);
    putchar((val%10)+'0');
}
const int N=4005;
int col[N],n,m;
vector<int>G[N];
int cnt;
int lbit(int x){return x&-x;}
int mex(int x){return __lg(lbit(x+1));}
int dfs(int cur)
{
    int res=(1ll<<col[cur]);
    for(auto to:G[cur])
        res|=dfs(to);
    cnt+=mex(res);
    return res;
}
int calc()
{
    cnt=0,dfs(1);
    return cnt;
}
mt19937 rnd(chrono::steady_clock().now().time_since_epoch().count());
uniform_real_distribution<double> rreal(0.0,1.0);
double tim=1.9;
int lst;
void solve()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)G[i].clear(),col[i]=rnd()%n;
    for(int i=2,x;i<=n;i++)cin>>x,G[x].push_back(i);
    int res=0,eng=res=calc();
    while(1.0*(clock()-lst)/CLOCKS_PER_SEC<tim)
    {
        for(double temp=100000;temp>1e-8;temp*=0.998)
        {
            int pos=rnd()%n+1,pre=col[pos];
            col[pos]=rnd()%n;
            int nxt=calc();
            if(nxt>eng||(exp((nxt-eng)/temp)>rreal(rnd)))eng=nxt;
            else col[pos]=pre;
            res=max(res,eng);
        }
    }
    lst=clock();
    cout<<res<<"\n";
}
signed main()
{
    freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
    int cas;
    cin>>cas,tim/=cas;
    while(cas--)solve();
    return 0;
}