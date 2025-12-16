#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8e3+5,mod = 998244353;
int n,m,p[N],a[N],s[N],siz[N],as,ans;
vector<int>vt[N];
void ps(int x){
    s[a[x]]++;
    for(auto i:vt[x]){
        ps(i);
    }
    return;
}
void ds(int x){
    for(int i = 0;i<n;i++)s[i] = 0;
    ps(x);
    for(int i = 0;i<=n;i++){
        if(s[i]==0){
            as+=i;
            break;
        }
    }
    for(auto i:vt[x]){
        ds(i);
    }
    return;
}
void bl(int x){
    if(x>n){
        as = 0;
        ds(1);
        ans = max(ans,as);
        return;
    }
    for(int i = 0;i<n;i++){
        a[x] = i;
        bl(x+1);
    }
    return;
}
void dfs(int x){
    a[x] = 0;
    siz[x] = 1;
    for(auto i:vt[x]){
        dfs(i);
        siz[x]+=siz[i];
        a[x] = max(a[x],a[i]+1);
    }
    return;
}
bool cmp(int a,int b){
    return siz[a]>siz[b];
}
void dfs2(int x){
    sort(vt[x].begin(),vt[x].end(),cmp);
    for(int i:vt[x]){
        dfs2(i);
    }
    a[x] = ++as;
    return;
}
void work(){
    ans = 0;
    cin >> n >> m;
    for(int i = 1;i<=n;i++)vt[i].clear();
    for(int i = 2;i<=n;i++)cin >> p[i];
    for(int i = 2;i<=n;i++)vt[p[i]].push_back(i);
    if(n<=7)bl(1);
    else{
        dfs(1);
        as = -1;
        dfs2(1);
        as = 0;
        ds(1);
        ans = as;
    }
    cout << ans << "\n";
    return;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    while(t--)work();
    return 0;
}
/*
I_can't_AK_NOIP2025!NO!
*/
