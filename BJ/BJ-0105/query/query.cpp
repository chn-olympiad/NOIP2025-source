#include <bits/stdc++.h>
using namespace std;
#define INPUT_FILE "query.in"
#define OUTPUT_FILE "query.out"
using ll = long long;
using ull = unsigned long long;
constexpr int N=2e3+3;
constexpr int Q=1025;
constexpr ll MAX=0x3f3f3f3f3f3f3f3f;
int n,q,a[N];
ll pre[N],st[13][N][N];
inline void upd(ll& x,ll y){x=max(x,y);}
inline ull query(int i,int l,int r)
{
    const int d=__lg(r-l+1);
    return max(st[d][i][l],st[d][i][r-(1<<d)+1]);
}
int main()
{
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    for(int i=0;i<13;i++)
        for(int j=1;j<=n;j++)
            for(int k=1;k<=n;k++)
                st[i][j][k]=-MAX;
    for(int i=1;i<=n;i++)
        for(int j=i;j<=n;j++)
        {
            const int d=__lg(j-i+1);
            st[d][i][j-i+1]=max(st[d][i][j-i+1],pre[j]-pre[i-1]);
            st[d][j-(1<<d)+1][j-i+1]=max(st[d][j-(1<<d)+1][j-i+1],pre[j]-pre[i-1]);
        }
    for(int i=12;i>=1;i--)
        for(int j=1;j<=n;j++)
            for(int k=1;k<=n;k++)
            {
                upd(st[i-1][j][k],st[i][j][k]);
                if(j+(1<<(i-1))<=n)
                    upd(st[i-1][j+(1<<(i-1))][k],st[i][j][k]);
            }
    for(int i=1;i<12;i++)
        for(int j=1;j<=n;j++)
            for(int k=1;k<=n;k++)
                {
                    st[i][j][k]=st[i-1][j][k];
                    if(k+(1<<(i-1))<=n) upd(st[i][j][k],st[i-1][j][k+(1<<(i-1))]);
                }
    cin>>q;
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        ull res=0;
        for(int i=1;i<=n;i++)
            res^=((ull)i)*query(i,l,r);
        cout<<res<<'\n';
    }
    return 0;
}
inline __attribute((constructor)) void init_io()
{
#ifdef INPUT_FILE
    freopen(INPUT_FILE,"r",stdin);
#endif
#ifdef OUTPUT_FILE
    freopen(OUTPUT_FILE,"w",stdout);
#endif
#ifndef RUN_ON_LOCAL
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
#endif
}