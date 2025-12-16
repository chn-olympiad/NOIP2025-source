#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int n,a[N],b[N],anss;
ll dp[N],m;
struct node{
    int x,y;ll k;
}c[N];
bool cmp(node a,node b){return a.k==b.k?a.x>b.x:a.k>b.k;}
void check(){
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;i++){
        for(int j=m;j>=b[i];j--){
            dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
        }
    }
    for(int i=1;i<=n;i++) c[i]={a[i],b[i],a[i]*2/b[i]};
    sort(c+1,c+n+1,cmp);ll ans=0,mm=m;
    for(int i=1;i<=n;i++){
        if(mm>=c[i].y) mm-=c[i].y,ans+=c[i].x;
    }
    if(dp[m]!=ans){
        anss--;
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;scanf("%d%d",&C,&T);
    while(T--){
        scanf("%d%d",&n,&m);anss=1<<n;
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);

        sort(a+1,a+n+1);
        for(int i=0;i<(1<<n);i++){
            for(int j=0;j<n;j++){
                if(i&(1<<j)) b[j+1]=2;
                else b[j+1]=1;

            }check();
        }
        printf("%d\n",anss);
    }
    return 0;
}
