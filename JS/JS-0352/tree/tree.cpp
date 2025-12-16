#include<bits/stdc++.h>
using namespace std;
struct edge{
    int next,to;
}e[160010];
int h[100010],cnt,deep[100010],siz[100010],t,n,m,ltr;
int f[100010],son[100010],top[100010],xuhan[100100],tnt[100010];
inline void edd(int u,int v){
    e[++cnt].to=v;
    e[cnt].next=h[u];
    h[u]=cnt;
}
inline void kinitialop(){
    cnt=0;
    memset(h,0,sizeof(h));
    memset(deep,0,sizeof(deep));
    memset(siz,0,sizeof(siz));
    memset(f,0,sizeof(f));
    memset(son,0,sizeof(son));
    memset(top,0,sizeof(top));
    memset(xuhan,0,sizeof(xuhan));
    memset(tnt,0,sizeof(tnt));
}
void dfs1(int date,int fa){
    deep[date]=deep[fa]+1;
    f[date]=fa;
    siz[date]=1;
    for(int i=h[date];i!=0;i=e[i].next){
        int op=e[i].to;
        if(op!=fa){
            dfs1(op,date);
            siz[date]+=siz[op];
            if(son[date]==0||siz[son[date]]<siz[op])son[date]=op;
        }
    }
}
void dfs2(int date,int topx){
    top[date]=topx;
    if(son[date]==0){
        xuhan[date]=0;
        tnt[date]=1;
        return;
    }
    dfs2(son[date],topx);

    xuhan[date]=xuhan[son[date]]+1;
    tnt[date]+=tnt[son[date]];
    for(int i=h[date];i!=0;i=e[i].next){
        int op=e[i].to;
        if(op!=f[date]&&op!=son[date]){
            dfs2(op,op);
            if((deep[op]-deep[top[date]])*siz[op]>=tnt[op]){
                xuhan[date]+=siz[op];
            }
            else{
                tnt[date]+=tnt[op];
            }
        }
    }
    tnt[date]+=xuhan[date]+1;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>t;
    for(int ik=1;ik<=t;ik++){
        cin>>n>>m;
        kinitialop();
        for(int i=1;i<n;i++){
            cin>>ltr;
            edd(ltr,i+1);
            edd(i+1,ltr);
        }
        dfs1(1,0);
        dfs2(1,1);
        cout<<tnt[1]<<"\n";
    }
    return 0;
}
