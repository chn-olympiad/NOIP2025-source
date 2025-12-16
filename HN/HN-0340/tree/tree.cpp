#include<bits/stdc++.h>
using namespace std;
int n,m;
int p[8005],col[8005];
bitset<20> b[20];
long long ans=0;
void dfs(int x){
    if(x==n+1){
        long long sum=0;
        for(int i=1;i<=n;i++){
                //printf("%d ",col[i]);
            for(int j=0;j<=n;j++)b[i][j]=1;
            b[i][col[i]]=0;
        }
        //printf("\n");
        for(int i=n;i>=1;i--){
            b[p[i]]&=b[i];
            sum+=b[i]._Find_first();
            //for(int j=0;j<=n;j++)printf("%d",(bool)b[i][j]);printf(" %d\n",b[i]._Find_first());
        }
        //printf("\n");
        ans=max(ans,sum);
        return;
    }
    for(int i=0;i<col[p[x]];i++){
        col[x]=i;
        dfs(x+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        col[0]=n;
        ans=p[1]=0;
        for(int i=2;i<=n;i++)scanf("%d",&p[i]);
        dfs(1);
        printf("%lld\n",ans);
    }
}
