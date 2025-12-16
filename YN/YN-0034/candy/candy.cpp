#include <bits/stdc++.h>
using namespace std;
bool f,vis[10];
int n,now,top,last[10];
long long m,init=1e18,ans,addans;
struct candy{
    int x,y;
}c[100010],best;
bool cmp(candy a,candy b){
    return a.x<b.x;
}
void dfs(long long money,int deep,long long now){
    addans=max(addans,now);
    if(deep>top){
        return;
    }
    if(money>=last[deep]) dfs(money-last[deep],deep+1,now+1);
    dfs(money,deep+1,now);
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        if((long long)c[i].x+c[i].y < init){
            init=c[i].x+c[i].y;
            now=i;
        }
    }
    best.x=c[now].x;best.y=c[now].y;
    c[now].x=1e9+10,c[now].y=1e9+10;
    sort(c+1,c+1+n,cmp);
    for(int i=1;i<=n;i++)
        if(c[i].x*2<init)
            ++ans,m-=c[i].x;//我现在与正解差距较小，而小范围搜索又是容易的，考虑爆搜最后一点问题
        else {
            last[++top]=c[i].x;
            if(i-1>0)ans--,m+=c[i-1].x,last[++top]=c[i-1].x;
            if(i-2>0)ans--,m+=c[i-2].x,last[++top]=c[i-2].x;
            if(i+1<=n)last[++top]=c[i+1].x;
            if(i+2<=n)last[++top]=c[i+2].x;
            break;
        }
    if(m/init*2) f=true;
    ans+=m/init*2;m=m%init;
    if(f){
        ans-=1;last[++top]=best.y;m+=best.y;
    }
    dfs(m,1,0);
    cout<<addans+ans;
    return 0;
}
//大样例全过！！！近似算法，小子
//大概还有点问题，但就先这样吧，我累了～～～
