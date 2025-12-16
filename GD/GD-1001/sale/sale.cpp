#include<bits/stdc++.h>
#define int long long
using namespace std;
bool st;
const int p=998244353;
const int N=5010;
int n,m,cnt;
int a[N];
struct node{
    int yuan,now;
}b[N],c[N];
int f[N];
void dfs(int x){
    if(x>n){
        for(int i=1;i<=n;i++) b[i]=c[i];
        sort(b+1,b+1+n,[&](node x,node y){
            if(x.yuan*y.now==x.now*y.yuan) return x.yuan>y.yuan;
            return x.yuan*y.now>x.now*y.yuan;
        });
        int sum=0,ans=0;
        for(int i=1;i<=n;i++){
            if(sum+b[i].now<=m) sum+=b[i].now,ans+=b[i].yuan;
        }
        for(int i=0;i<=m;i++) f[i]=0;
        for(int i=1;i<=n;i++){
            for(int j=m;j>=b[i].now;j--){
                f[j]=max(f[j],f[j-b[i].now]+b[i].yuan);
            }
        }
        if(f[m]==ans) cnt++;
        // for(int i=1;i<=n;i++) cout<<b[i].yuan<<b[i].now<<" ";cout<<"\n";
        // cout<<las<<" "<<mx<<"\n";
        // if(las>=mx) ans++;
        return ;
    }
    c[x]={a[x],1};
    dfs(x+1);
    c[x]={a[x],2};
    dfs(x+1);
}
bool ed;
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    if(n<=10){
        cnt=0;
        dfs(1);
        cout<<cnt<<"\n";
        return ;
    }
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    int _,c;
    cin>>c>>_;
    while(_--) solve();
    cerr<<(&ed-&st)*1.0/1024/1024<<"\n";
    return 0;
}
