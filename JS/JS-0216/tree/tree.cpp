#include<bits/stdc++.h>
using namespace std;
int fa[8010],g[8010],va[8010],T,n,m,ans1,ans2,ans,cnt;
vector<int> e[8010];
struct point{
    int deep,val,pos;
}a[8010];
inline bool cmp1(point a,point b){
    return a.pos<b.pos;
}
inline bool cmp2(int a,int b){
    if(g[a]==g[b]) return a>b;
    return g[a]<g[b];
}
template<typename T> inline void read(T &x){
    x=0;
    char ch=getchar();
    bool f=true;
    while(!isdigit(ch)){
        if(ch=='-') f=false;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    x=f?x:-x;
}
template<typename T> inline void write(T x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar(x%10^48);
}
inline void dfs1(int u,int father){
    g[u]=1;
    a[u].deep=a[father].deep+1;
    for(int i=0;i<e[u].size();++i)
        if(e[u][i]!=father){
            dfs1(e[u][i],u);
            g[u]+=g[e[u][i]];
        }
}
inline void dfs2(int u,int father){
    a[u].val=cnt;
    for(int i=0;i<e[u].size();++i)
        if(e[u][i]!=father){
            --cnt;
            dfs2(e[u][i],u);
        }
}
inline int cal1(int u,int father){
    int s=0;
    for(int i=0;i<e[u].size();++i)
        if(e[u][i]!=father) cal1(e[u][i],u);
    if(g[u]==a[u].val+1) s=a[u].val+1;
    ans1+=s;
    return s;
}
inline int cal2(int u,int father){
    int s;
    s=e[u].size()==1?g[u]-1:g[e[u][0]];
    for(int i=0;i<e[u].size();++i)
        if(e[u][i]!=father) s=max(s,cal2(e[u][i],u));
    ans2+=s+1;
    cout<<u<<' '<<s+1<<endl;
    return s+1;
}
inline int q(int u,int father){
    int s=g[u];
    for(int i=0;i<e[u].size()-1;++i)
        if(e[u][i]!=father){
            int x=g[e[u][i]],d=a[u].deep;
            if(x*(x+1)/2>=d*x){
                s-=g[e[u][i]];
                ans+=x*(x+1)/2;
            }
            else q(e[u][i],u);
        }
    if(g[u]!=1) q(e[u][e[u].size()-1],u);
    ans+=s;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    read(T);
    while(T--){
        ans1=ans2=0;
        read(n),read(m);
        cnt=n-1;
        for(int i=1;i<=n;++i)
            e[i].clear();
        for(int i=2;i<=n;++i){
            read(fa[i]);
            e[i].push_back(fa[i]),e[fa[i]].push_back(i);
        }
        dfs1(1,0);
        for(int i=1;i<=n;++i)
            sort(e[i].begin(),e[i].end(),cmp2);
        dfs2(1,0);
        for(int i=1;i<=n;++i)
            a[i].pos=i;
        sort(a+1,a+n+1,cmp1);
        cal1(1,0);
        cal2(1,0);
        q(1,0);
        write(max(max(ans1,ans2),ans)),putchar('\n');
    }
    return 0;
}