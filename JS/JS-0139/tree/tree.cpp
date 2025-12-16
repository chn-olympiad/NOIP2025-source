#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=4000+5;
int t;
int n,m;
ll ans=0;
vector<ll>tree[N];
ll b[N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m;
        ll mx=0;
        ans=0;
        memset(tree,0,sizeof(tree));
        for(int i=1;i<=n-1;i++){
            int fa;cin>>fa;
            tree[fa].push_back(i+1);
        }
        for(int i=0;i<tree[1].size();i++){
            ll k=tree[tree[1][i]].size();
            if(k==0){
                ans++;
                continue;
            }
            mx=max(mx,k);
            ans+=(k+2);
        }
        ans+=(mx+2);
        cout<<ans<<"\n";
    }
    return 0;
}
