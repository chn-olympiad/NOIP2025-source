#include <bits/stdc++.h>
#define int long long
#define pii pair<double,int>
//I love you hyt
using namespace std;
const int N=3e2+5,mod=998244353;
int n,m,a[N],ans,maxn,b[N];
bool f=true;
bool check(){
    priority_queue<pii,vector<pii>,less<pii> > q;
    int sum=0,actu=0;
    for(int i=1;i<=n;i++){
        q.push({double(a[i])/double(b[i]),i});
    }
    for(int i=1;i<=n;i++){
        if(actu>=m){
            break;
        }
        sum+=a[q.top().second];
        actu+=b[q.top().second];
        if(actu>=m){
            break;
        }
    }
    if(actu==maxn){
        return true;
    }else if(actu<maxn){
        return false;
    }else{
        maxn=actu;
        ans=0;
        return true;
    }
}
void dfs(int now){
    if(now==n+1){
        if(check()){
            ans++;
        }
        return;
    }
    for(int i=1;i<=2;i++){
        b[now]=i;
        dfs(now+1);
        b[now]=0;
    }
}
void solve(){
    f=true;
    cin>>n>>m>>a[1];
    for(int i=2;i<=n;i++){
        cin>>a[i];
    }
    dfs(1);
    cout<<ans<<"\n";
}
//想上迷惑行为大赏
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    //我不会呀CCF可以给点分吗求求了
    //救救孩子吧
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
