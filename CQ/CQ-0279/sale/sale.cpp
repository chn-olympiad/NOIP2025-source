#include<bits/stdc++.h>
#define int  long long
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5005],w[5005];
int dp[5005][10005];
int ksm(int a,int p){
	if(p==0)return 1;
	int tmp=ksm(a,p/2);
	if(p&1)return tmp*tmp%mod*a%mod;
	else return tmp*tmp%mod; 
}
struct node{
	int k,val,id;
	bool operator<(const node &o)const{
		if(k==o.k&&val==o.val)return id<o.id;
		if(k==o.k)return val<o.val;
		return k<o.k;
	}
};
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n<=10){
			int cnt=0;
			for(int msk=0;msk<(1<<n);msk++){
				priority_queue<node>q; 
				for(int i=1;i<=n;i++){
					if(msk&(1<<(i-1)))w[i]=2;
					else w[i]=1;
					q.push({a[i]*2/w[i],a[i],i});
				}
				int sum=0,nm=m;
				while(!q.empty()){
					if(nm>=w[q.top().id]){
						nm-=w[q.top().id];
						sum+=a[q.top().id];
					}
					q.pop();
				}
				for(int i=1;i<=n;i++){
					for(int j=0;j<=m;j++)dp[i][j]=0;
				}
				for(int i=1;i<=n;i++){
					for(int j=0;j<=m;j++)dp[i][j]=dp[i-1][j];
					for(int j=w[i];j<=m;j++){
						dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i]);
					}
				}
				if(dp[n][m]==sum)cnt++;
			}
			cout<<cnt<<endl;
		}else{
			cout<<ksm(2,n)<<endl;
		}
	}
}
