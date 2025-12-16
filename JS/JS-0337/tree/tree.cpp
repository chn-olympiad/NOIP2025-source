#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll T,n,m,pos,head[10005];
ll val[10005],ans,maxa;
struct Edge{
    ll v,ne;
}E[10005];
void addEdge(ll u,ll v){
    E[++pos]={v,head[u]};
    head[u]=pos;
}
bool leaf[10005];
void dfs(ll u){
    if(leaf[u]) return;
    for(ll k=head[u],v=E[k].v;k;k=E[k].ne,v=E[k].v) dfs(v);
    bool all_leaf=true;
    ll cnt_under=0;//count the leaves
    for(ll k=head[u],v=E[k].v;k;k=E[k].ne,v=E[k].v){
        if(!leaf[v]) all_leaf=false;
        else cnt_under++;
    }
    if(all_leaf){
        for(ll k=head[u],v=E[k].v,i=0;k;k=E[k].ne,v=E[k].v,i++) val[v]=i;
        val[u]=cnt_under;
        return;
    }
    ll maxa=-1;
    for(ll k=head[u],v=E[k].v;k;k=E[k].ne,v=E[k].v){
        if(!leaf[v]) maxa=max(maxa,val[v]);
    }
    ll time_stamp=maxa;
    for(ll k=head[u],v=E[k].v;k;k=E[k].ne,v=E[k].v){
        if(leaf[v]) val[v]=++time_stamp;
    }
    val[u]=maxa+cnt_under+1;
}
ll mex[10005];
void dfs_for_cal(ll u){
    mex[u]=val[u];
    for(ll k=head[u],v=E[k].v;k;k=E[k].ne,v=E[k].v){
        dfs_for_cal(v);
        mex[u]|=mex[v];
    }
    ll res=0,MeX=mex[u];
    while(MeX&1){
        res++;
        MeX>>=1;
    }
    ans+=res;
}
void dfs_for_op(ll dep){
    if(dep==n+1){
        ans=0;
        dfs_for_cal(1);
        maxa=max(maxa,ans);
        return;
    }
    for(ll i=0;i<n;i++){
        val[dep]=(1<<i);
        dfs_for_op(dep+1);
        val[dep]=0;
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    //ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    scanf("%lld",&T);
    while(T--){
        scanf("%lld %lld",&n,&m);
        if(m<=2){
            pos=ans=0;
            memset(E,0,sizeof E);
            memset(val,0,sizeof val);
            for(ll i=1;i<=n;i++) leaf[i]=1;
            memset(head,0,sizeof head);
            for(ll u,v=2;v<=n;v++){
                scanf("%lld",&u);
                addEdge(u,v);
                leaf[u]=false;
            }
            dfs(1);
            for(ll i=1;i<=n;i++){
                //cout << i << ':' << val[i] << '-' << leaf[i] << '\n';
                if(leaf[i]) ans+=(val[i]==0);
                else ans+=val[i]+1;
            }
            printf("%lld\n",ans);
            continue;
        }
        else if(n<=13){
            pos=maxa=0;
            memset(E,0,sizeof E);
            memset(mex,0,sizeof mex);
            memset(val,0,sizeof val);
            for(ll i=1;i<=n;i++) leaf[i]=1;
            memset(head,0,sizeof head);
            for(ll u,v=2;v<=n;v++){
                scanf("%lld",&u);
                addEdge(u,v);
                leaf[u]=false;
            }
            dfs_for_op(1);
            printf("%lld\n",maxa);
            continue;
        }
        else{
            pos=ans=0;
            memset(E,0,sizeof E);
            memset(val,0,sizeof val);
            for(ll i=1;i<=n;i++) leaf[i]=1;
            memset(head,0,sizeof head);
            for(ll u,v=2;v<=n;v++){
                scanf("%lld",&u);
                addEdge(u,v);
                leaf[u]=false;
            }
            dfs(1);
            for(ll i=1;i<=n;i++){
                //cout << i << ':' << val[i] << '-' << leaf[i] << '\n';
                if(leaf[i]) ans+=(val[i]==0);
                else ans+=val[i]+1;
            }
            printf("%lld\n",ans);
        }
    }
    return 0;
}
/*
- 10:55
Finish reading.
Another tan_xin?

- 11:18
tan_xin was WA.
AFO.

- 11:24
(qu_wei sheng_jian)
Maybe when m<=2, my tan_xin was correct.

- 11:46
Even the baoli was TLE/WA.
More and more vegetables, what should I do?
AFO.
*/
