#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int t;
int n,hmx,m,fa[8005];
vector<int> s[8005];
vector<int> le;
vector<int> hs[805];
int a[8005];
int cnt[8005];
int h[8005];
ll ans;

void dfs(int x){
    if(fa[x] == x) return;
    h[fa[x]] = max(h[fa[x]],h[x]+1);
    dfs(fa[x]);
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    while(t--){
        ans=0,hmx=0;
        cin >> n >> m;
        for(int i = 1; i <= n; i++) s[i].clear(),le.clear(),hs[i].clear(),a[i]=0,h[i]=0,cnt[i]=0;
        for(int i = 1; i <= n; i++) fa[i] = i;
        for(int i = 2; i <= n; i++) cin >> fa[i],s[fa[i]].push_back(i);
        for(int i = 1; i <= n; i++){
            if(s[i].empty()){
                int f = fa[i];
                if(cnt[f] == 0) ans++;
                a[i] = cnt[f];
                cnt[f]++;
                h[i] = 1;
                le.push_back(i);
            }
        }
        for(auto x : le){
            dfs(x);
        }
        for(int i = 1; i <= n; i++){
            hmx = max(hmx,h[i]);
            hs[h[i]].push_back(i);
        }
        for(int i = 2; i <= hmx; i++){
            for(auto p : hs[i]){
                for(auto so : s[p]){
                    a[p] = max(a[p],a[so]+1);
                }
                ans+=(a[p]+1);
            }
        }
        cout << ans << endl;
    }
    return 0;
}