#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int p[10086],vis[10086];
vector<int>G[10086];
int n,m;
ll ans[10086];
ll ans3[10086];
ll ans2;
int in[10086];
int mp[10086];
set<int>a[805];
ll dfs(int fa,int dep){
    if(dep==m-1){
            //cout<<"fa:"<<fa<<"\n";
        if(in[fa]>0){
            ans2++;
        }
        ans[fa]=in[fa]+1;

        a[dep].insert(ans[fa]);
        return ans[fa];
    }
    ll mx=0;
    for(auto i:G[fa]){
        ans[fa]+=dfs(i,dep+1);
        mx=max(ans[i],mx);
    }
    //cout<<"fa:"<<fa<<" ans[fa]:"<<ans[fa]<<endl;
    ans3[fa]=mx+1;
    a[dep].insert(++ans[fa]);
    return ans[fa];
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        ans2=0;
        cin>>n>>m;
        for(int i=1;i<=m;i++){
            a[i].clear();
        }
        for(int i=1;i<=n;i++){
            ans[i]=0;
            in[i]=0;
            p[i]=0;
            G[i].clear();
        }
        for(int i=2;i<=n;i++){
            cin>>p[i];
            G[p[i]].push_back(i);
            in[p[i]]+=in[i]+1;
            mp[p[i]]++;
        }
        dfs(1,0);
        //cout<<ans2<<"\n";
        ll ans4=ans2;
        for(int i=0;i<=m;i++){
                int mx=0;
            for(auto j:a[i]){
                mx=max(mx,j);
            }
            ans2+=mx;
        }
        for(int i=1;i<=n;i++){
            ans4+=ans3[i];
        }
        //cout<<"\n";
        cout<<ans2<<"\n";
    }
    return 0;
}
