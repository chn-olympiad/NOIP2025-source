#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct yuanshen{
    ll a, w;
}ys[5005];
bool cmp(yuanshen aa,yuanshen b)
{
    return aa.a*b.w>b.a*aa.w;
}
ll dp[50005],n,m,t,c;


int dpn(){
    dp[0]=0;dp[1]=0;
    sort(ys+1,ys+1+n,cmp);
    for(int i=1;i<=n;i++)if(ys[i].w==1){
        dp[1]=ys[i].a;
        break;
    }
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(ys[j].w<=m&&i>=ys[j].w)dp[i]=max(dp[i-ys[j].w]+ys[j].a,dp[i]);
        }
    }

}
int tan(){

    //sort(ys+1,ys+1+n,cmp);
    int re=0,k=0,p=m;
    while(p>=0&&++k<=n){
        re+=ys[k].a;
        p-=ys[k].w;
    }
    return re;
}
void dfs(int now){
    if(now>=n+1){
        cout<<tan()<<endl;
        return;
    }
    ys[now].w=1;
    dfs(now+1);
    ys[now].w=2;
    dfs(now+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=1;i<=n;i++){
        cin>>ys[i].a;
    }
    dfs(1);

    return 0;
}
