#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
const int N=5e3+50;
long long c,t,n,m;
long long cnta,dp[N][2*N+1],a[N];
long long powt[N];
int pri[N];
struct node{
	long long pre;
	float x;
	int num;
};
node aa[N];
bool cmp(long long a,long long b){
	return a>b;
}
bool cmpp(node a,node b){
	return a.x>b.x;
}
long long quickpow(long long x){
	if(powt[x]) return powt[x]%mod;
	if(x==1) return 2;
	if(x==0) return 1;
	long long temp=quickpow(x/2)%mod;
	if(x%2==0){
		powt[x]=(temp*temp)%mod;
		return (temp*temp)%mod;
	}
	else{
		powt[x]=(temp*temp*2)%mod;
		return (temp*temp*2)%mod;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1,cmp);
		if(a[n]==a[1]){
			cout<<quickpow(n)<<endl;
			continue;
		}
		long long all=quickpow(n);
		for(int i=1;i<quickpow(n)-1;i++){
			cnta=0;
			for(int j=1;j<=n;j++){
				aa[j].pre=a[j];
				aa[j].x=a[j];
				aa[j].num=j;
				
			}
			
			long long mm=m;
			for(int j=0;j<n;j++){
				if(((i>>j)&1)==0){
					pri[j+1]=1;
				}
				else{
					pri[j+1]=2;
				}
			}
			for(int j=1;j<=n;j++){
				if(pri[j]==2){
					aa[j].x/=2;
				}
//				cout<<aa[j].x<<" ";
			}
//			cout<<endl;
			sort(aa+1,aa+n+1,cmpp);
			for(int j=1;j<=n;j++){
				if(mm>=pri[aa[j].num]){
					mm-=pri[aa[j].num];
					cnta+=aa[j].pre;
					cnta%=mod;
				}
				else{
					break;
				}
			}
//			cout<<cnta<<endl;
			for(int i=1;i<=n;i++){
				for(int j=0;j<=m;j++){
					dp[i][j]=0;
				}
			}
			for(int i=1;i<=n;i++){
				for(int j=0;j<=m;j++){
					if(j>=pri[i]){
						dp[i][j]=max(dp[i][j],dp[i-1][j-pri[i]]+a[i])%mod;
					}
					dp[i][j]=max(dp[i][j],dp[i-1][j])%mod;
				}
			}
			long long maxx=0;
			for(int i=0;i<=m;i++){
				maxx=max(maxx,dp[n][i]);
			}
			if(maxx>cnta){
				all--;
//				cout<<maxx<<endl;
//				for(int i=1;i<=n;i++){
//					cout<<pri[i]<<" ";
//				}
//				cout<<endl;
			}
		}
		cout<<all<<endl;
	}
	return 0;
}
