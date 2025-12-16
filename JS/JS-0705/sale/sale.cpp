#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll pri[100001];
struct candy{
    double ori,now,bi;
    int hao;
}can[100001];
bool cmp(candy a,candy b){
    if(a.bi!=b.bi) return a.bi>b.bi;
    if(a.ori!=b.ori) return a.ori>b.ori;
    return a.hao<b.hao;
}
map<double,int> mp;
int val[100001],cost[100001],dp[200001],tmp[200001];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,m,ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>pri[i];
            can[i].bi=can[i].now=can[i].ori=0;
            val[i]=cost[i]=0;
            can[i].hao=0;
        }
        for(int i=0;i<=m;i++) dp[i]=tmp[i]=0;
        for(int i=0;i<(1<<n);i++){
            for(int j=1;j<=n;j++){
                val[j]=cost[j]=0;
                can[j].hao=0;
            }
            for(int j=0;j<=m;j++) dp[j]=tmp[j]=0;
            for(int j=1;j<=n;j++){
                if(i>>(j-1)&1){
                    can[j].ori=pri[j];
                    can[j].now=1;
                    can[j].bi=can[j].ori/can[j].now;
                    can[j].hao=j;
                }
                else{
                    can[j].ori=pri[j];
                    can[j].now=2;
                    can[j].bi=can[j].ori/can[j].now;
                    can[j].hao=j;
                }
            }
            sort(can+1,can+n+1,cmp);
            for(int j=1;j<=n;j++) val[j]=can[j].ori,cost[j]=can[j].now;
            for(int j=1;j<=n;j++){
                int lim=m-cost[j];
                for(int k=0;k<=lim;k++) tmp[k+cost[j]]=dp[k]+val[j];
                for(int k=0;k<=m;k++) dp[k]=max(dp[k],tmp[k]);
            }
            double tool=m,sum=0;
            for(int j=1;j<=n;j++){
                if(tool>=can[j].now){
                    tool-=can[j].now;
                    sum+=can[j].ori;
                }
            }
            if(sum==dp[m]) ans++;
        }
        cout<<ans%998244353<<"\n";
    }
	return 0;
}
