#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
struct node
{
    double fit;
    LL sec;
    bool operator<(const node x)const
    {
        if(fit!=x.fit)
            return fit<x.fit;
        else
            return sec<sec;
    }
}tmp;
LL a[5010],f[5010],opt,t,n,m,ans;
map<node,LL> p;
map<node,LL>::iterator it;
bool check()
{
    LL i,cnt=0,cnf=0,cns,fuck;
    for(it=p.begin(); it!=p.end();)
    {
        cnt=cnt+(it->second);
        fuck=((it->first).sec);
        if(cnt<=m)
            cnf=cnf+fuck;
        it++;
    }
    cns=cnf;
    cnt=0;
    cnf=0;
    for(i=n; i>=1; i--)
    {
        cnt=cnt+f[a[i]%5000];
        if(cnt>m)
            break;
        cnf=cnf+a[i];
    }
    if(cns<cnf)
        return 0;
    else
        return 1;
}
void solve1(LL x)
{
    if(x>n && check())
    {
        ans++;
        return;
    }
    tmp.fit=(double)a[x];
    tmp.sec=a[x];
    p.insert({tmp,1});
    f[a[x]%5000]=1;
    solve1(x+1);
    p.erase(tmp);
    tmp.fit=(double)a[x]/2;
    p.insert({tmp,2});
    f[a[x]%5000]=2;
    solve1(x+1);
    p.erase(tmp);
    return;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    LL i,j;
    cin>>opt>>t;
    if(opt<=5)
    {
        while(t--)
        {
            cin>>n>>m;
            for(i=1; i<=n; i++)
                cin>>a[i];
            sort(a+1,a+n+1);
            ans=0;
            solve1(1);
            cout<<ans<<'\n';
        }
    }
    return 0;
}
