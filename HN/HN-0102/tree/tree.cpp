#include<bits/stdc++.h>
using namespace std;
#define N 8010
#define f(i,l,r) for(i=l;i<=r;++i)
#define pc putchar(' ')
#define ps puts("")
int t,n,m,ans,tot;
int fa[N],siz[N],a[N],dfs[N],tong[N],d[N];
vector<int> q[N];
bool cmp(int i,int j){
    if(siz[i]==siz[j]) return a[i]<a[j];
    return siz[i]>siz[j];
}
int read(){
    int res=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9'){
        res=(res<<1)+(res<<3)+(ch^48);
        ch=getchar();
    }
    return res*f;
}
void write(int x){
    static int st[40],top=0;
    if(x<0){
        putchar('-');
        x=-x;
    }
    while(x) st[++top]=x%10,x/=10;
    if(!top) st[++top]=0;
    while(top) putchar(st[top--]^48);
    return ;
}
void dfst(int u){
    dfs[++tot]=u;
    siz[u]=1;
    for(int i=0;i<q[u].size();++i){
        int v=q[u][i];
        d[v]=d[u]+1;
        dfst(v);
        siz[u]+=siz[v];
    }
    return ;
}
void gt(){
    int res=0,i,j;
    f(i,1,n){
        f(j,0,n) tong[j]=0;
        f(j,i,i+siz[dfs[i]]-1) tong[a[dfs[j]]]=1;
        f(j,0,n){
            if(!tong[j]){
                res+=j;
                break;
            }
        }
    }
    ans=max(ans,res);
    return ;
}
void dfss(int i){
    if(i>n){
        gt();
        return ;
    }
    for(int j=0;j<n;++j){
        a[i]=j;
        dfss(i+1);
    }
    return ;
}
int dfst2(int u,int mn){
    int res=0;
    for(int i=0;i<q[u].size();++i){
        int v=q[u][i];
        res=max(res,dfst2(v,max(mn,res))+1);
    }
    if(!q[u].size()){
        if(a[u]==1) a[u]=mn;
    }else a[u]=res;
    return a[u];
}
void dfss2(int i){
    if(i>n){
        dfst2(1,0);
        gt();
        return ;
    }
    a[i]=1;
    dfss2(i+1);
    a[i]=0;
    dfss2(i+1);
    return ;
}
int dfst3(int u,int mn,int f,int f2){
    int res=0;
    for(int i=0;i<q[u].size();++i){
        int v=q[u][i];
        if(res){
            res=max(res,dfst3(v,max(mn,res),u,v)+1);
        }else res=max(res,dfst3(v,max(mn,res),f,f2)+1);
    }
    if(!q[u].size()){
        if(d[f2]*siz[f2]>(d[u]-d[f])*(d[u]-d[f]+1)/2){
            a[u]=mn;
        }
    }else a[u]=res;
    return a[u];
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int i,j;
    t=read();
    while(t--){
        n=read();m=read();
        ans=tot=0;
        f(i,1,n) q[i].clear(),d[i]=a[i]=siz[i]=dfs[i]=0;
        f(i,2,n){
            fa[i]=read();
            q[fa[i]].push_back(i);
        }
        dfst(1);
        if(n<=7){
            dfss(1);
        }else{
            f(i,1,n) sort(q[i].begin(),q[i].end(),cmp);
            if(n<=18){
                dfss2(1);
            }else dfst3(1,0,0,0),gt();
            // if(t==2) f(i,1,n) cout<<i<<" "<<a[i]<<endl;
        }
        write(ans);ps;
    }
    return 0;
}