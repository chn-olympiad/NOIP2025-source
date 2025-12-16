#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5009;
const ll MOD=998244353;
ll ans,n,m,c,t,cnt,upt,dp[5009][10009],dop;
struct candy{
	ll A;
	ll B;
	double C;
	ll D;
};
candy a[N];
bool cmp(const candy x,const candy y){
	if (x.C==y.C){
		if (x.A==y.A) return x.D<y.D;
		return x.A>y.A;
	}
	return x.C>y.C;
}
bool cmpreturn(const candy x,const candy y){
	return x.D<y.D;
}
void solvec5(){
	for (int r=0;r<(1<<n);r++){
		sort(a+1,a+1+n,cmpreturn);
		upt=0;
		dop=0;
		for (int i=1;i<=n;i++){
			for (int j=1;j<=m;j++) dp[i][j]=0;
		}
		for (int j=1;j<=n;j++){
			if (((1<<(j-1))&r)==0) a[j].B=1;
			else a[j].B=2;
			a[j].C=(a[j].A*1.0)/(a[j].B*1.0)*1.0;
		}
		sort(a+1,a+1+n,cmp);
		cnt=m;
		for (int i=1;i<=n;i++){
			if (cnt>=a[i].B){
				upt+=a[i].A;
				cnt-=a[i].B;
			}
		}
		for (int i=1;i<=n;i++){
			for (int j=1;j<=m;j++){
				if (j<a[i].B) continue;
				for (int k=0;k<i;k++){
					dp[i][j]=max(dp[i][j],dp[k][j-a[i].B]+a[i].A);
				}
				dop=max(dop,dp[i][j]);
			}
		}
		if (upt==dop) ans++;
	}
	cout<<ans<<endl; 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t){
		t--;
		ans=0;
		cin>>n>>m;
		for (int i=1;i<=n;i++){
			cin>>a[i].A;
			a[i].D=i;
		}
		if (c<=5) solvec5();
		else if (c==18){
			ans=1;
			for (int i=1;i<=n;i++){
				ans*=2;
				ans=((ans%MOD)+MOD)%MOD;
			}
			cout<<ans<<endl;
		}
		else if (c==16){
			ans=1;
			for (int i=1;i<=n;i++){
				ans*=2;
				ans=((ans%MOD)+MOD)%MOD;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
