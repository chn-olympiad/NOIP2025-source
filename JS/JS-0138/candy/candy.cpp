#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=1e5+10;
struct node{
ll c;
ll d;
}s[maxn<<1];
ll n,m;
ll dp[505][505][3],f[maxn][4],h[maxn],x[maxn],y[maxn];
bool cmp(node pre,node nxt){
    return pre.c<nxt.c;
}
ll work(int id,int q){
    if(q<s[id].c)return 0;
    if(q==s[id].c)return 1;
    if(id==2*n+1)return 0;
    ll l=0,r=q/s[id].c,mid;
    if(s[id].d==0){
    //while(l<=r){
    //    mid=l+(r-l)/2;
    //    if(mid*(s[id].c)<=q-s[id].c){
    //        l=mid;
    //    }
    //    else{
    //        r=mid-1;
    //    }
        while(l*s[id].c<=q-s[id].c)l++;
    }
    else{
        return max(1+work(id+1,q-s[id].c),work(id+1,q));
    }
    ll tmp=work(l*2-2+work(id+1,q-s[id].c*l+s[id].c));
    if((l+1)*s[id].c<=q){
        tmp=max(tmp,2+l*2+work(id+1,q-s[id].c*l-s[id].c));
    }
    if((l+2)*s[id].c<=q){
        tmp=max(tmp,4+l*2+work(id+1,q-s[id].c*l-s[id].c*2));
    }
    return max(tmp,l*2+work(id+1,q-s[id].c*l));
}
void solve(){
    cout<<work(1,m);
}
void solve1(){
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            dp[i][j][0]=dp[i-1][j][0];
            dp[i][j][1]=dp[i-1][j][1];
            for(int k=0;(x[i]+y[i])*k+x[i]<=j;k++){
                dp[i][j][1]=max(dp[i][j][1],max(dp[i-1][j-(x[i]+y[i])*k-x[i]][1],dp[i-1][j-(x[i]+y[i])*k-x[i]][0])+2*k+1);
            }
            for(int k=0;(x[i]+y[i])*k<=j;k++){
                dp[i][j][0]=max(dp[i][j][0],max(dp[i-1][j-(x[i]+y[i])*k][0],dp[i-1][j-(x[i]+y[i])*k][1])+2*k);
            }
        }
    }
//    for(int i=1;i<=n;i++){
//        for(int j=1;j<=m;j++){
//            printf("i=%d j=%d ou %lld ji %lld\n",i,j,dp[i][j][0],dp[i][j][1]);
//        }
//    }
    printf("%lld",max(dp[n][m][0],dp[n][m][1]));
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld %lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld %lld",&x[i],&y[i]);
        s[i+1].c=x[i];
        s[i].c=x[i]+y[i];
        s[i+n].d=1;
    }
    sort(s+1,s+n+1,cmp);
    if(n<=450&&m<=450)solve1();
    else solve();
    return 0;
}
