#include <bits/stdc++.h>
using namespace std;

int rd() {
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9') {
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch<='9'&&ch>='0') {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}

const int N=1e5;
int n,m,fa[N];
vector<int> son[N];
bool vp() {
    int f=1;
    for(int i=1;i<=n;i++) {
        if(son[i].size()>1) f=0;
    }
    if(f==0) return 0;
    int s=0;
    for(int i=1;i<=n;i++) s+=i;
    cout<<s<<'\n';
    return 1;
}
int c[N],s=0,ans=0;
bool f[N],tmp[N];
void work(int x ) {
 ///   cout<<x<<'\n';
    if(son[x].size()==0) {
        f[c[x]]=1;
        if(c[x]==1) s+=0;
        if(c[x]==0) s+=1;
        return;    
    }
    for(int i=0;i<int(son[x].size());i++) {
        work(son[x][i]);
        for(int i=0;i<=n+1;i++) {
            tmp[i]=(tmp[i]|f[i]); f[i]=0;
        }
    }
    for(int i=0;i<=n+1;i++) {
        f[i]=tmp[i]; 
        if(f[i]==0) {s+=i;
            break;
        }
    }
    return;
}
void dfs(int t) {
    if(t>n) {
        s=0;
        memset(tmp,0,sizeof(tmp));
        memset(f,0,sizeof(f));
        work(1);
    
        ans=max(ans,s);
        return;
    }
    for(int i=0;i<=n;i++) {
        c[t]=i;
        dfs(t+1);
        c[t]=0;
    }
}
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin>>T;
    while(T--) {
        ans=0;
        cin>>n>>m;
        for(int i=2;i<=n;i++) {
            cin>>fa[i];
            son[fa[i]].push_back(i);
        }

        if(vp()) continue; 
        dfs(1);
        cout<<ans<<'\n';
    }

    return 0;
}