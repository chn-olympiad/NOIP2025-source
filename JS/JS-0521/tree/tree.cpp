#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e4+100;
int n,m;
ll ans=0;
int fa[N],rd[N],a[N],sum[N];
bool v[N];
vector<int> g[N];
void solve(){
    ans=0;
    for(int i=1;i<=n;i++){
        sum[i]=0;
        fa[i]=0;
        rd[i]=0;
        a[i]=0;
        v[i]=0;
    }
    cin>>n>>m;
    fa[1]=1;
    for(int i=2;i<=n;i++){
        cin>>fa[i];
        g[i].push_back(fa[i]);
        rd[fa[i]]++;
    }
    queue<int> q;
    for(int i=1;i<=n;i++){
        if(rd[i]==0){
            q.push(i);
            if(sum[fa[i]]==0) ans++;
            a[i]=sum[fa[i]];
            sum[fa[i]]++;
        }else{
            v[i]=1;
        }
//        cout<<a[i]<<" ";
    }
    while(!q.empty()){
        int u=q.front();
        q.pop();
        for(auto i : g[u]){
            a[i]=max(a[i],a[u]+1);
            rd[i]--;
            if(rd[i]==0){
                q.push(i);
            }
        }
    }
    for(int i=1;i<=n;i++){
        if(v[i]){
//            cout<<i<<" ";
            ans+=a[i]+1;
        }
//        cout<<a[i]<<" ";
    }
    cout<<ans<<"\n";
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
