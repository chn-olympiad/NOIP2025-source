#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+19;
int n,m;
int ans=0;
int x[N],y[N];

void dfs(int zhongl,int sum,int shengyv){
    if(zhongl==n+1){
        ans=max(sum,ans);
        return;
    }
    if(shengyv==0){
        ans=max(sum,ans);
        return;
    }
    int maxx=max(shengyv/x[zhongl],shengyv/y[zhongl])+1;
    for(int i=0;i<=maxx;i++){
        if(i%2==0){
            int cost=i/2*(x[zhongl]+y[zhongl]);
            if(shengyv-cost>=0)dfs(zhongl+1,sum+i,shengyv-cost);
        }
        if(i%2==1){
            int cost=i/2*(x[zhongl]+y[zhongl])+x[zhongl];
            if(shengyv-cost>=0)dfs(zhongl+1,sum+i,shengyv-cost);
        }
    }

}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
            cin>>x[i]>>y[i];
        }
    if(n<=10&&m<=20){
       dfs(1,0,m);
       cout<<ans;
    }else{
        sort(x+1,x+1+n);
        int sheng=m%x[1];
        int ans2=m/x[1];
        if(sheng==0){
            cout<<ans2;
            return 0;
        }
        for(int i=2;i<=n;i++){
            if(sheng%x[i]==0){
                ans2+=sheng/x[i];
                cout<<ans2;
                return 0;
            }
            ans2+=sheng/x[i];
            sheng=sheng%x[i];
        }
        cout<<ans2;
        return 0;
    }
}