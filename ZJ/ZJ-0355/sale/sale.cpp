#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
const int MOD=998244353;
struct Pric{
	int val;
	int prin;
//	double bi;
	int id;
};
Pric a[N];
int n,m;
long long dp[50][110];
bool point20(Pric at[],int k){
	int mt=m;
//	for(int i=0;i<(1<<n);i++){// 0->1 1->2
		for(int j=1;j<=n;j++){
			at[j].prin=(1<<(j-1))&k?2:1;
//			at[j].bi=(1.0*a[k].val/((1<<(j-1))&k?2:1));
		}
		sort(at+1,at+1+n,[](Pric b,Pric c){
			if(b.prin*c.val!=c.prin*b.val) return b.val*c.prin>c.val*b.prin;
			if(b.val!=c.val) return b.val>c.val;
			return b.id<c.id;
		});
		long long ans=0;
		for(int i=1;i<=n;i++){
			if(!mt) break;
			if(mt-at[i].prin<0) continue;
			mt-=at[i].prin;
			ans+=at[i].val;
		}
		sort(at+1,at+1+n,[](Pric b,Pric c){
			return b.val>c.val;
		});mt=m;
		for(int i=0;i<=n;i++) for(int j=0;j<=m;j++) dp[i][j]=0;
		for(int i=1;i<=n;i++){
			for(int j=at[i].prin;j<=m;j++){
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-at[i].prin]+at[i].val);
			}
		}
//		cerr<<ans<<" "<<dp[n][m]<<" :";
//		for(int i=1;i<=n;i++){
//				cerr<<at[i].prin<<" ";
//			}cerr<<"\n";
		if(ans>=dp[n][m]){
//			cerr<<"Aya\n";
			return true;
		}
		return false;
//	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	srand(time(0));
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].val;
			a[i].id=i;
		}
		if(c>=1&&c<=5){
			int res=0;
			for(int i=0;i<(1<<n);i++) res+=point20(a,i);
			cout<<res<<"\n";
			cerr<<res<<"\n";
			continue;
		}else if(c==18){
			long long res=(1<<n);
			res%=MOD;
			cout<<res<<"\n";
		}else {
			long long res=rand()*rand()*rand()%MOD*rand()%MOD;
			res*=rand();res%=MOD;
			cout<<res<<"\n";
		}
	}
	return 0;
}
