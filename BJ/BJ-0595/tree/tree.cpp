#include<bits/stdc++.h>
using namespace std;

const int N=8e3+10;
vector<int>son[N],fl[3];
int t,n,m;
void dfs(int u,int dip){
    fl[dip].push_back(u);
    for(auto v:son[u])dfs(v,dip+1);
}
int w[N],ans;
set<int>s[10];
void count(int u,int &sum){
    s[u].insert(w[u]);
    for(auto v:son[u]){
        count(v,sum);
        for(auto x:s[v])s[u].insert(x);
    }
    for(int i=0;i<=n;i++){
        if(s[u].find(i)==s[u].end()){
            sum+=i;
            return;
        }
    }
}
int get_v(){
    int sum=0;
    for(int i=1;i<=n;i++)s[i].clear();
    count(1,sum);
    return sum;
}
void dfs(int x){
    if(x>n){
        ans=max(ans,get_v());
        return;
    }
    for(int i=0;i<n;i++){
        w[x]=i;
        dfs(x+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>t;
    while(t--){
        for(int i=1;i<=n;i++)son[i].clear();
        cin>>n>>m;
        for(int i=2,x;i<=n;i++){
            cin>>x;
            son[x].push_back(i);
        }
        if(n<=7){
            ans=0;
            dfs(1);
            cout<<ans<<'\n';
        }
        else if(m<=2){
            fl[0].clear();
            fl[1].clear();
            fl[2].clear();
            dfs(1,0);
            if(fl[2].size()){
                int ans=0;
                for(auto x:fl[1]){
                    ans=max(ans,(int)son[x].size()+2);
                }
                for(auto x:fl[1]){
                    ans+=son[x].size()+1+(son[x].size()!=0);
                }
                cout<<ans<<'\n';
            }
            else if(fl[1].size()){
                cout<<n<<'\n';
            }
            else cout<<"1\n";
        }
    }
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
