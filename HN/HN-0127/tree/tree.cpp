#include<bits/stdc++.h>
using namespace std;
//sudo su
//cd HN-0127/tree
//g++ tree.cpp -o tree -O2 -Wall && ./tree
#define ll long long
void fileop(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
}
int n,m;
const int N = 8400;
int p[N];
int isleaf[N],sz[N];
int depth[N];
vector<int> e[N];
int H = -1;
void dfs(int x){
    if(e[x].size()==0){
        isleaf[x] = 1;
    }
    depth[x] = depth[p[x]]+1;
    sz[x]=1;
    H = max(H,depth[x]);
    for(auto xx : e[x]){
        dfs(xx);
        sz[x] += sz[xx];
        // sz[x] = max(sz[x],sz[xx]);
    }
}
bool cmp(int x,int y){
    return sz[x]>sz[y];
}
ll ans = 0;
int sH = 0;
int get_ans1(int x,int want){
    sort(e[x].begin(),e[x].end(),cmp);
    if(isleaf[x]){
        if(want == 0)ans++;
        // cout<<x<<" "<<want<<endl;
        return 1;
    }
    int now = 0;
    if(depth[x]>sH)now = want;
    for(auto xx : e[x]){
        now += get_ans1(xx,now);
    }
    // cout<<x<<" "<<now<<endl;
    if(depth[x]<sH || want == 0)ans += (now+1);
    if(now < want)return 0;
    else return now - want + 1;
}
// int get_ans2(int x){

// }
const ll inf = 1e7+100;
void fakemain(){
    cin>>n>>m;  
    ans = 0;
    for(int i=1;i<=n;i++){
        e[i].clear();
        isleaf[i] = 0;
        sz[i] = 0;
        depth[i] = 0;
        vector<int> e[N];
        H = -1;
    }
    for(int i=2;i<=n;i++){
        cin>>p[i];
        e[p[i]].push_back(i);
    }
    dfs(1);
    // if(m==n-1)cout<<(n*(n+1))/2<<endl;
    // else{
    ll oans = 0;
    for(sH = 0;sH<=H;sH++){
        ans = 0;
        get_ans1(1,0);
        // cout<<sH<<" "<<ans<<endl;
        oans = max(oans,ans);
    }
    cout<<oans<<endl;
    // }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    fileop();
    int T;
    cin>>T;
    while(T--){
        fakemain();
    }
    return 0;
}