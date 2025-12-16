#include <bits/stdc++.h>
using namespace std;
const int N=45;
struct Node
{
    long long id,ww,aa;
    //float val;
    int val;
    Node():id(0),ww(0),aa(0),val(0){}
    Node(long long _id,long long _ww,long long _aa,int _val):id(_id),ww(_ww),aa(_aa),val(_val){}
}c[N];
int n,m;
long long a[N];
bool cmp(Node x,Node y)
{
    if(x.val==y.val&&x.aa==y.aa) return x.id<y.id;
    else if(x.val==y.val) return x.aa>y.aa;
    else return x.val>y.val;
}
bool check(int x,int tt)
{
    int m1=m;
   // int f[N],w[N],w1[N],sum=0;
    long long f[N],w[N],w1[N];
    long long sum=0;
    for(int i=0;i<=tt-1;i++){
        w1[i]=(((1<<i)&x)!=0);
    }
    for(int i=1;i<=tt;i++){
        w[i]=w1[i-1]+1;
    }
    for(int i=1;i<=m;i++) f[i]=0ll;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=1;j--){
            if(j>=w[i]) f[j]=max(f[j],f[j-w[i]]+a[i]);
        }
    }
    for(int i=1;i<=n;i++){
        int temp=a[i]/w[i];
        c[i]=Node(i,w[i],a[i],temp);
    }
    //for(int i=1;i<=n;i++) cout<<w[i]<<" ";
    sort(c+1,c+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(c[i].ww<=m1){
            m1-=c[i].ww;
            sum+=c[i].aa;
        }
    }
    //cout<<sum<<" "<<f[m]<<endl;
    if(sum==f[m]) return true;
    else return false;
}
void solve()
{
    int ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=0;i<=pow(2,n)-1;i++){
        if(check(i,pow(2,n))) ans++;
    }
    cout<<ans<<'\n';
    return ;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}

