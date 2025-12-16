#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8000;
int t,n,m,f[N],s[N],a[N],ans;
vector<int> son[N];
void dfs(int cur,int pre){
    int tmp=0,val=0;
    for(auto y:son[cur]){
        if(!s[y]) tmp++;
        else dfs(y,cur);
        val=max(val,a[y]);
        ans+=a[y];
    }
    if(tmp==s[cur]) ans++;
    a[cur]=val+tmp+1;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++) scanf("%d",&f[i]),s[f[i]]++,son[f[i]].push_back(i);
        dfs(1,0);
        printf("%d\n",ans+a[1]);
        ans=0;
        for(int i=1;i<=n;i++) a[i]=s[i]=0,son[i].clear();
    }
}
