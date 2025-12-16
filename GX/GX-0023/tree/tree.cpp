#include<bits/stdc++.h>
using namespace std;
int t,n,m,num,head[8001],son[8001],f[8001][2];
struct egde{
    int to,last;
}e[8001];
void add(int from,int to){
    e[++num].to=to;
    e[num].last=head[from];
    head[from]=num;
}
void dfs(int x,int d){
    son[x]=1;
    if(!head[x]){
        f[x][0]=0;
        f[x][1]=1;
        return;
    }
    int mx=0,mxnum=0;
    for(int i=head[x];i;i=e[i].last){
        dfs(e[i].to,d+1);
        son[x]+=son[e[i].to];
        if(son[e[i].to]>mx){
            mx=son[e[i].to];
            mxnum=e[i].to;
        }
    }
    f[x][0]=f[mxnum][0]+1;
    f[x][1]=0;
    for(int i=head[x];i;i=e[i].last){
        if(e[i].to==mxnum) continue;
        if(f[e[i].to][1]>d*son[e[i].to])
            f[x][1]+=f[e[i].to][1];
        else
            f[x][0]+=son[e[i].to];
    }
    f[x][1]+=f[mxnum][1]+f[x][0]+1;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        num=0;
        memset(head,0,sizeof(head));
        for(int i=1,x;i<n;i++){
            scanf("%d",&x);
            add(x,i+1);
        }
        dfs(1,1);
        printf("%d\n",f[1][1]);
    }
    return 0;
}

