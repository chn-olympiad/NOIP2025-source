#include<bits/stdc++.h>
#define int long long
#define N 10005
#define mod 998244353
using namespace std;
int C,T,n,m,a[N],res,ans;
int vis[N];
int f[N];
struct node{
    double x;
    int id;
    bool operator<(const node&t)const{
        if(x==t.x) return a[id]>a[t.id];
        return x>t.x;
    }
}b[N];
int qmi(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=(res*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return res;
}
bool func(){
    for(int i=0;i<=m;i++) f[i]=-0x3f3f3f3f;
    f[0]=0;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=(vis[i]+1);j--) f[j]=max(f[j],f[j-(vis[i]+1)]+a[i]);
        // cout<<"NO: "<<i<<" "<<f[0]<<" "<<f[1]<<" "<<f[2]<<"\n";
    }
    f[m]=*max_element(f+1,f+m+1);
    for(int i=1;i<=n;i++) b[i].x=a[i]*1.0/(vis[i]+1),b[i].id=i;
    sort(b+1,b+n+1);
    int cnt=m,res=0;
    for(int i=1;i<=n;i++) if(cnt>=vis[b[i].id]+1) cnt-=vis[b[i].id]+1,res+=a[b[i].id];
    if(f[m]^res){
        // cout<<res<<" "<<f[m]<<"\n";
        // for(int i=1;i<=n;i++) cout<<b[i].x<<" "; cout<<"\n";
        // for(int i=1;i<=n;i++) cout<<vis[i]+1<<" ";
        // cout<<"\n";
        return 0;
    }
    ans++;
    return 1;
}
void dfs(int u){
    if(u==n+1){
        // vis[u]=1 体积为 2
        func();
        return ;
    }
    vis[u]=1;
    dfs(u+1);
    vis[u]=0;
    dfs(u+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>m;
        res=0; ans=0;
        bool subA=1;
        for(int i=1;i<=n;i++) cin>>a[i],subA&=(a[i]==a[1]);
        if(m==1||subA){
            cout<<qmi(2,n)<<"\n";
            continue;
        }
        if(n<=10){
            dfs(1);
            cout<<ans<<"\n";
            continue;
        }
        if(m==2*n-1){
            cout<<qmi(2,n)<<"\n";
            continue;
        }
        if(m==2*n-2){
            int Min=2e18;
            for(int i=1;i<=n;i++) Min=min(Min,a[i]);
            int pos=0;
            for(int i=1;i<=n;i++) if(a[i]==Min){
                pos=i; break;
            }
            for(int i=1;i<=n;i++) vis[i]=1; vis[pos]=0;
            cout<<qmi(2,n)-(!func())<<"\n";
            continue;
        }
        cout<<qmi(2,n)<<"\n";
    }
}
/*
0 5
5 9
5 7 3 6 99
5 9
6 2 1 7 8
5 9
1 1 5 7 99
5 9
5 3 1 4 9
5 9
1 1 2 2 3


0 1
5 9
10 15 16 18 19
*/