#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353;
int n,m;
ll a[5005],C[5005][5005],pw[5005];
int b[5005],id[5005];
int pre[5005],sum[5005];
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]*=2;
	sort(a+1,a+n+1,[&](ll u,ll v){return u>v;});
	int ans=0;
	for(int i=1;i<=n;i++){
		for(int k=i-1;k>=0;k--){
			if(k==0||a[k]/2>=a[i]){
				pre[i]=k;
				break;
			}
		}
	}
	for(int i=1;i<=n;i++){
		if(m-i-2>=0){
			sum[0]=C[0][m-i-2];
			for(int k=1;k<=n;k++){
				sum[k]=(sum[k-1]+C[k][m-i-2])%mod;
			}
		}
		int la=i+1;
		for(int j=n;j>i;j--){
			if(a[j]<=a[i]/2||a[j]==a[i]) continue;
			int tt=0;
			if(m-i-2>=0){
				int L=pre[j]+1+j-i-2,R=i-1+j-i-2;
				L=max(0,L),R=min(R,n);
				if(L<=R){
					tt=sum[R];
					if(L) tt=(tt-sum[L-1]+mod)%mod;
				}
			}
			int k=pre[j];
			int res=0;
			if(m-1-i>=0) res=C[k+(j-i-1)][m-1-i];
			tt=(tt+res)%mod;
			while(la<=n&&a[i]<=1ll*a[j]+a[la]) la++;
			ans=(ans+1ll*tt*pw[n-la+1])%mod;
		}
	}
	cout<<(pw[n]-ans+mod)%mod<<"\n";
}
int main(){
	freopen("test.in","r",stdin);
	freopen("test.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(int i=0;i<=5000;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++) C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
	}
	pw[0]=1;
	for(int i=1;i<=5000;i++) pw[i]=(pw[i-1]+pw[i-1])%mod;
	int ID,Ca;cin>>ID>>Ca;while(Ca--)solve();
	return 0;
}