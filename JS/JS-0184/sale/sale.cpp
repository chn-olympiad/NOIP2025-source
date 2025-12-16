#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,MOD=998244353;
struct node{
    int val,w,id;
};
node coe[N],tp[N];
bool cmp1(node x,node y){
    if(1.0*x.val/x.w==1.0*y.val/y.w){
        if(x.val==y.val)return x.id<y.id;
        return x.val>y.val;
    }
    return 1.0*x.val/x.w>1.0*y.val/y.w;
}
int cnt=0;
void dfs(int num,int n,int m){
    if(num==n+1){
        long long sum=0,dp[15][15];
        for(int i=1;i<=n;i++)tp[i]=coe[i];
        sort(tp+1,tp+n+1,cmp1);
        int tmp=m;
        for(int i=1;i<=n;i++){
            if(m>=tp[i].w){
                m-=tp[i].w;
                sum+=tp[i].val;
            }
            dp[i][0]=0;
        }
        m=tmp;
        for(int j=1;j<=m;j++){
            for(int i=1;i<=n;i++){
                dp[i][j]=dp[i-1][j];
                if(j>=coe[i].w){
                    dp[i][j]=max(dp[i][j],dp[i-1][j-coe[i].w]+coe[i].val);
                }
            }
        }
        if(sum==dp[n][m]){
            cnt=(cnt+1)%MOD;
        }
        return;
    }
    coe[num].w=1;
    dfs(num+1,n,m);
    coe[num].w=2;
    dfs(num+1,n,m);
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cnt=0;
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>coe[i].val;
            coe[i].id=i;
        }
        dfs(1,n,m);
        cout<<cnt<<endl;
    }
    return 0;
}
