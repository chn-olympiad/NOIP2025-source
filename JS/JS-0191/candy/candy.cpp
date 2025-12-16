#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int dp[10010];
struct node{
    int x,y;
}a[100010];
struct Goods{
    int v,w;
}b[200010];
bool f=1;
int read(){
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
priority_queue <pair<int,int> > q;
int nxt(int v,int p){
    if(a[p].x==v) return a[p].y;
    return a[p].x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1; i<=n; i++){
        a[i].x=read(),a[i].y=read();
    }
    if(m<=1e4&&n<=1e3){
        for(int i=1; i<=n; i++){
            b[i+n].v=1;
            b[i+n].w=a[i].x;
            b[i].v=2;
            b[i].w=a[i].x+a[i].y;
        }
        for(int i=1; i<=n; i++){
            for(int j=0; j<=m; j++){
                if(j>=b[i].w) dp[j]=max(dp[j],dp[j-b[i].w]+b[i].v);
            }
        }
        for(int i=n+1; i<=n*2; i++){
            for(int j=m; j>=0; j--){
                if(j>=b[i].w) dp[j]=max(dp[j],dp[j-b[i].w]+b[i].v);
            }
        }
        int maxn=0;
        for(int i=0; i<=m; i++) maxn=max(maxn,dp[i]);
        // for(int i=0; i<=m; i++) cout<<dp[i]<<" ";
        // cout<<endl;
        cout<<maxn<<'\n';
    }
    else{
        for(int i=1; i<=n; i++) q.push(make_pair(-a[i].x,i));
        int ans=0;
        while(m>=0){
            int num=-q.top().first,pos=q.top().second;
            q.pop();
            m-=num;
            ans++;
            q.push(make_pair(-nxt(num,pos),pos));
        }
        cout<<ans-1<<endl;
    }
    return 0;
}