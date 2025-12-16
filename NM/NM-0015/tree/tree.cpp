#include<bits/stdc++.h>
using namespace std;
const int N=10000;
int t,n,m,ans;
int val[N],fa[N];
vector<int> s[N];
bool dfs(int p){
    int flag=1;
    if(s[p].size()==0){
        val[p]=0;
        return 1;
    }
    for(int i=0;i<s[p].size();i++){
        flag &= dfs(s[p][i]);
    }
    if(flag){
        val[p]=s[p].size();
        for(int i=0;i<s[p].size();i++){
            int son=s[p][i];
            val[son]=i;
        }
    }else{
        int maxv=-1;
        for(int i=0;i<s[p].size();i++){
            int son=s[p][i];
            maxv=max(maxv,val[son]);
        }
        for(int i=0;i<s[fa[p]].size();i++){
            maxv = max(maxv,val[s[fa[p]][i]]);
        }
        val[p]=maxv+1;
    }
    return 0;
}
void init(){
    ans=0;
    memset(val,0,sizeof val);
    for(int i=0;i<N;i++) s[i].clear();
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        init();
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            scanf("%d",&fa[i]);
            s[fa[i]].push_back(i);
        }
        dfs(1);
        for(int i=1;i<=n;i++){
            if(s[i].empty()){
                if(val[i]==0) ans++;
            }else ans += (val[i]+1);
        }
        printf("%d\n",ans);
    }
    return 0;
}
