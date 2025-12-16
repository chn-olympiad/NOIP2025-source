#include<bits/stdc++.h>
using namespace std;
vector<int> son[8009];
int fa[8009],ans=0,s[8009],dep[8009],zl[8009],zlt[8009],gx[8009],tg[8009];
int dfs(int x){
    int u;
    if(son[x].size()==0){
        zlt[x]=zl[x]=x;
        return 1;
    }
    for(int i=0;i<son[x].size();i++){
        dep[son[x][i]]=dep[x]+1;
        s[x]+=dfs(son[x][i]);
        if(zl[x]==0){
            zl[x]=zl[son[x][i]];
            u=son[x][i];
        }else if(dep[zl[x]]==dep[zl[son[x][i]]]){
            if(s[u]<=s[son[x][i]]){
                zl[x]=zl[son[x][i]];
                u=son[x][i];
            }
        }
        else if(dep[zl[x]]<=dep[zl[son[x][i]]]){
            zl[x]=zl[son[x][i]];
            u=son[x][i];
        }
    }
    return s[x]+1;
}
int dfs1(int x){
    int ans1=0;
    for(int i=0;i<son[x].size();i++){
        ans1+=dfs1(son[x][i]);
    }
    ans1+=1;
    if(zlt[zl[x]]==x){
        if(ans1*(ans1+1)/2+gx[x]>=(dep[x]-dep[zlt[zl[fa[x]]]])*tg[zl[x]]||x==1){
            ans+=ans1*(ans1+1)/2+gx[x];
        }else{
            gx[zlt[zl[fa[x]]]]+=(dep[x]-dep[zlt[zl[fa[x]]]])*tg[zl[x]];
            tg[zl[fa[x]]]+=tg[zl[x]];
        }
        return 0;
    }else{
        return ans1;
    }
}
inline int read(){
    int x=0,fh=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')fh=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*fh;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int t,n,m;
    t=read();
    while(t--){
        dep[1]=1;
        ans=0;
        n=read(),m=read();
        for(int i=1;i<=n;i++){
            son[i]=vector<int>();
        }
        for(int i=2;i<=n;i++){
            fa[i]=read();
            son[fa[i]].push_back(i);
        }
        int ding=dfs(1);
        for(int i=1;i<=n;i++){
            tg[zl[i]]++;
            if(dep[i]<dep[zlt[zl[i]]]){
                zlt[zl[i]]=i;
            }
        }

        int ding2=dfs1(1);
        cout<<ans<<endl;
        memset(s,0,sizeof(s));
        memset(gx,0,sizeof(gx));
        memset(zl,0,sizeof(zl));
        memset(tg,0,sizeof(tg));
    }
    return 0;
}
