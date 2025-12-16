#include<bits/stdc++.h>
using namespace std;
long long t,n,m,fa[8006],zh[8006],ans,ii,dp[8006][8006],mx[8006],dx[8006],su;
vector<long long>tr[8006];
bool ts;
void bfs(long long nw){
    //cout<<nw<<" ";
    if(tr[nw].size()==0){zh[nw]=1;return ;}
    ts=1;
    for(int i=0;i<tr[nw].size();i++){
        //cout<<tr[nw][i]<<" ";
        if(tr[tr[nw][i]].size())ts=0;

    }
    //cout<<ts<<" ";
    if(ts){zh[tr[nw][0]]=1;zh[nw]=tr[nw].size()+1;}
    else{
        for(int i=0;i<tr[nw].size();i++){
            bfs(tr[nw][i]);
            zh[nw]=max(zh[nw],zh[tr[nw][i]]+1);
        }
    }
    return ;
}
void bfs2(long long nw){
    if(tr[nw].size()==0){dp[nw][0]=1;dx[nw]=1;return ;}
    long long mxx=0;
    for(int i=0;i<tr[nw].size();i++){
        bfs2(tr[nw][i]);
        dx[nw]+=dx[tr[nw][i]];
        mxx=max(dp[tr[nw][i]][dx[tr[nw][i]]-1],mxx);

    }su=0;
    for(int i=0;i<tr[nw].size();i++){ii=tr[nw][i];mx[ii]=0;
    for(int j=0;j<dx[ii];j++)
    {mx[ii]=max(mx[ii],dp[ii][j]);}
    su+=mx[ii];}
    for(int i=0;i<tr[nw].size();i++){ii=tr[nw][i];//mx[ii]=0;
        dp[nw][dx[ii]]=max(dp[ii][dx[ii]-1]+su-mx[ii],dp[nw][dx[ii]]);
        for(int qwq=dx[ii];qwq>=0;qwq--)dp[nw][qwq]=dp[nw][dx[ii]];
        ans=max(ans,dp[nw][dx[ii]]);
    }
    dp[nw][dx[nw]]=max(mxx+dx[nw]+1,dp[nw][dx[nw]]);
    ans=max(ans,dp[nw][dx[nw]]);//cout<<dp[nw][dx[nw]]<<" "<<nw<<" "<<dx[nw]<<endl;

    dx[nw]++;
    return ;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        if(m<=2){
        for(int i=1;i<=n;i++){tr[i].clear();zh[i]=0;}
        for(int i=2;i<=n;i++){
            scanf("%lld",&fa[i]);
            tr[fa[i]].push_back(i);
        }
        bfs(1);
        ans=0;
        for(int i=1;i<=n;i++)ans+=zh[i];
        printf("%lld\n",ans);}
        else{
            for(int i=1;i<=n;i++){tr[i].clear();for(int j=1;j<=n;j++)dp[i][j]=0;dx[i]=0;}
            for(int i=2;i<=n;i++){
                scanf("%lld",&fa[i]);
                tr[fa[i]].push_back(i);
            }ans=0;
            bfs2(1);printf("%lld\n",ans);

        }


    }
    return 0;
}