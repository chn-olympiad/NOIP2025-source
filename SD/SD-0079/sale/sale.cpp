#include <bits/stdc++.h>

using namespace std;

#define int long long
#define pii pair<int,int>
#define pb emplace_back
#define piii pair<int,pair<int,int>>
#define fi fisrt
#define se second

const int N=5010,mod=998244353;

int c,t,n,m,a[N],ans,b[N],pw[N*2],jc[N*2],njc[N*2];

int power(int a,int b){
	int ans=1;
	while(b){
		if(b%2)ans=ans*a%mod;
		b/=2;a=a*a%mod;
	}
	return ans; 
}

int C(int n,int m){
	if(n<0||m<0||n<m)return 0;
	return jc[n]*njc[m]%mod*njc[n-m]%mod;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	pw[0]=1;
	for(int i=1;i<=10000;i++)
	pw[i]=pw[i-1]*2%mod;
	jc[0]=njc[0]=1;
	for(int i=1;i<=10000;i++)
	jc[i]=jc[i-1]*i%mod;
	njc[10000]=power(jc[10000],mod-2);
	for(int i=9999;i>=1;i--)
	njc[i]=njc[i+1]*(i+1)%mod;
	while(t--){
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];b[i]=a[i];
		}
		if(m==1){
			cout<<pw[n]<<"\n";
			continue; 
		}
//		int o=i&1,p=(i-1)&1;
//		for(int j=0;j<=n;j++)
//		dp[o][j+1]=(dp[o][j+1]+dp[p][j])%mod,
//		dp[o][j]=(dp[o][j]+dp[p][j])%mod;
//		int l=1;
		sort(a+1,a+1+n,greater<>());
		sort(b+1,b+1+n);
//		for(int i=1;i<=n;i++)
//		cout<<a[i]<<" ";
//		cout<<"\n";
		for(int i=1;i<=n;i++){
			int o=0;
			for(int j=1;j<=n;j++){
				if(a[j]>=a[i]*2)o=j;
				else break;
			}
			int l=n-i;
			for(int j=1;j<=n;j++){
//				if(i==j)continue;
				if(a[j]*2<a[i])continue;
				if(j<=o||j>=i)continue;
				int p=max(0ll,i-j-1),mx=n-i;
				while(l>0&&b[l]>=(a[j]-a[i]))l--;
				if(a[i]==a[j]&&l==0)continue;
				int k=pw[l];
				int op=m-2-(j-1);
//				cout<<m<<" "<<(j-1)<<endl;
//				for(int k1=o+1;k1<j;k1++)
//				if(a[j]==a[k1])op--;
				if(op<0)continue;
				int res=C((j-1)+p,op);
//				cout<<i<<" "<<j<<" "<<l<<" "<<op<<" "<<o<<" "<<p<<" "<<k<<" "<<res<<"\n"; 
				ans=(ans+k*res%mod)%mod;
			}
		}
		for(int i=1;i<=n;i++)
		a[i]=b[i]=0;
		ans=(pw[n]-ans)%mod;
		cout<<(ans+mod)%mod<<"\n";
	}
	return 0;
}
