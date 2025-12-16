#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int t;
int n,m;
int p[N],a[N];
vector<int> vt[N];
bitset<20> s[20];
inline int solve2(){
    int ans=0;
    for(int i=n;i;i--){
        s[i][a[i]]=1;
        for(int j=0;j<=n;j++){
            if(s[i][j]==0){
                ans+=j;
                break;
            }
        }
        s[p[i]]|=s[i];
    }
    for(int i=1;i<=n;i++) s[i]&=s[n+1];
    return ans;
}
inline int dfs(int x){
    if(x>n) return solve2();
    int ans=0;
    for(int i=a[p[x]]-1;i+1;i--){
        a[x]=i;
        ans=max(ans,dfs(x+1));
    }
    return ans;
}
void solve(){
    cin>>n>>m;
    for(int i=2,x;i<=n;i++) cin>>p[i];
    a[0]=n;
    cout<<dfs(1)<<"\n";
}
int main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>t;
    while(t--) solve();
}
