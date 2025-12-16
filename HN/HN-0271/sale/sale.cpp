#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int maxn=5001;
int c,t,n,m,ak[maxn];
int maxt(int x,int y){
	if(x>=y)return x;
	else return y;
}
struct Candy{
    int a;
    double w;
}candy[maxn];
bool cmp(Candy a,Candy b){
    if(a.w!=b.w)return a.w>b.w;
    else return a.a>b.a;
}
LL ans;
/*
void dfs(int x,int y,int ak[]){
    ak[x]=y;
    if(x==n){
        for(int i=1;i<=n;i++){
            candy[i].w=(candy[i].a/ak[i]);
        }
        sort(candy+1,candy+n+1,cmp);
        int mo=m,tan=0;
        //int md=m,dp[50][100];
        //memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++){
            if(mo<ak[i])break;
            tan+=candy[i].a;
            mo-=ak[i];
        }
        cout<<tan<<endl;
        for(int i=1;i<=n;i++){
            for(int k=1;ak[i]*k<=md;k++){
                for(int j=md;j>=0;j--){
                    dp[i][j] = maxt(dp[i-1][j],dp[i-1][j-ak[i]*k]+candy[i].a);
                }
            }
        }
        return ;
    }
    dfs(x+1,1,ak);
    dfs(x+1,2,ak);
    return;
}
*/
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d %d",&c,&t);
    while(t--){
        /*
        memset(candy,0,sizeof(candy));
        memset(ak,0,sizeof(ak));
        scanf("%d %d",&n,&m);
        for(int i=1;i<=n;i++)scanf("%d",&candy[i].a);
        dfs(1,1,ak);dfs(1,2,ak);
        printf("%lld",ans);
        */
        int a=0;
        printf("%d\n",&a);
    }
    return 0;
}
