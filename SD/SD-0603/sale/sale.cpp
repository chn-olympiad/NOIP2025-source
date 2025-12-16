#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int maxn=5001;
int c,t,n,m,sum;
int a[maxn];
inline int ksm(int n,int k,int p){
	int ans=1,base=n;
	while(k!=0){
		if(k&1)ans=(ans*base)%p;
		base*=base;
		k>>=1;
	}
	return ans%p;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		sum=0;
		memset(a,0,sizeof(a));
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i],sum+=a[i];
		if(m>=sum){
			long long ans=ksm(2,n,mod);
			cout<<ans%mod<<'\n';
			continue;
		}
		long long aans=ksm(2,n,mod);
		for(int i=1;i<=n;i++){
			if((sum-(a[i]*i)/2)>m){
				if(i==1&&(m%a[i])+(a[i]/2)<a[i])aans-=n;
			}
		} 
		cout<<aans<<'\n';
	}
	return 0;
} 
