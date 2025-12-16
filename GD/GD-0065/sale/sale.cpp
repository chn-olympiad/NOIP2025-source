#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
int T,n,m,a[5005],ba[5005],ba0[5005];
ll C[5005][5005],p2[5005],cnt,ans;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	C[0][0]=p2[0]=1;n=5000;
	for(int i=1;i<=n;++i){
		C[i][0]=1,p2[i]=p2[i-1]*2%mod;
		for(int j=1;j<=i;++j)C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	cin>>n>>T;
	while(T--){
		cin>>n>>m;a[n+1]=0;
		for(int i=1;i<=n;++i)cin>>a[i];
		sort(a+1,a+1+n);
		reverse(a+1,a+1+n);ba[0]=1;
		for(int i=1;i<=n;++i){//第一个2a[j]<a[i] 
			ba[i]=ba[i-1];
			while(a[ba[i]]*2>a[i])++ba[i];
			ba0[i]=i;
			while(a[ba0[i]+1]==a[i])++ba0[i];
		}
		ans=p2[n];
		for(int i=1;i<=n;++i){
			cnt=1;
			for(int j=i+1,k=n;j<ba[i];++j){//最小1 
				while(k>i&&a[k]<a[i]-a[j])cnt=(cnt+p2[n-k])%mod,--k;
				//这对(i,j)可能会在x区间内取到
				for(int x=max(0,m-j),y;x<min(i,m-i)&&x*2+1<m;++x){
					y=m-1-x*2;
					ans=(ans-C[i-1][x]*C[j-i-1][y-(i-x)]%mod*(cnt-(a[i]==a[j])+mod)%mod+mod)%mod;
//					cout<<i<<" "<<j<<" "<<x<<" "<<y<<":"<<C[i-1][x]*C[j-i-1][y-(i-x)]%mod*(cnt-(a[i]==a[j])+mod)%mod<<'\n';
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}/*
特判最小1<=下一个2 
下一个2-最小1>下一个1
还有i=x+y 
*/
