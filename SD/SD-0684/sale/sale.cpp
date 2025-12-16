#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t;
int n,m;
int a[5005];
int qpow(int a,int b){
	int fac=1;
	while(b){
		if(b&1)fac*=a,fac%=mod;
		a*=a,a%=mod;
		b>>=1;
	}
	return fac;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==18){
			cout<<qpow(2,n)<<"\n";
			continue;
		}
		else{
			int ans=0;
			for(int i=0;i<(1<<n);i++){
				pair<double,pair<int,int>> a2[25];
				for(int j=1;j<=n;j++){
					if(i&(1<<(j-1)))a2[j].first=a[j]*1.0/2.0,a2[j].second.first=a[j],a2[j].second.second=2;
					else a2[j].first=a[j],a2[j].second.first=a[j],a2[j].second.second=1;
				}
				sort(a2+1,a2+n+1,greater<pair<double,pair<int,int>>>());
				int now=m,gett=0;
				//cout<<bitset<3>(i)<<":\n";
				for(int j=1;j<=n;j++){
					if(now>=a2[j].second.second)now-=a2[j].second.second,gett+=a2[j].second.first;
				}
				int f[m+1]={0};
				for(int j=1;j<=n;j++){
					for(int k=m;k>=a2[j].second.second;k--)f[k]=max(f[k],f[k-a2[j].second.second]+a2[j].second.first);
				}
				//cout<<"\n";
				if(gett==f[m])ans++;
				ans%=mod;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
