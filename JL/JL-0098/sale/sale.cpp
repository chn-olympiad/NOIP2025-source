#include <bits/stdc++.h>
using namespace std;
const int N=5050;
typedef long long ll;
const ll mod=998244353;
int CC,T;
struct node{int id,w1,w2;}a[N];
struct tmp{int w,ct;}b[N*2];
bool cmp2(const tmp &a,const tmp &b){return a.w==b.w?a.ct<b.ct:a.w>b.w;}
void work()
{
    int n,m; cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].w1; a[i].w2=a[i].w1*2; a[i].id=1;
    }
    int ans=0;
    for(int i=0;i<(1<<n);i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i&(1<<j))b[j]={a[j+1].w2,1};
            else b[j]={a[j+1].w1,2};
        }
        sort(b,b+n,cmp2);
        int tim=0,ss=0,cg=-1,mi=2e9;
        for(int j=0;j<n;j++)
        {
            if(ss+b[j].ct<=m)
            {
                ss+=b[j].ct;
            }
            else if(ss!=m) cg=b[j].w*2;
            if(ss==m)
            {
                if(cg!=-1)
                {
                    if(mi==2e9) ans++;
                    if(cg<=mi+b[j].w)ans++;
                }
                else ans++;
                break;
            }
            if(b[j].ct==1) mi=min(mi,b[j].w);
        }
        if(ss<m) ans++;
    }
    cout<<ans%mod<<'\n';
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    cin>>CC>>T; while(T--) work();
    return 0;
}