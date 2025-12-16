#include<bits/stdc++.h>
using namespace std;
int c,T;
const int mod=998244353;
int a[5010];
int n,m;
long long fac[5010],inv[5010];
long long qpow(long long x,int y){
	long long ans=1;
	while(y){
		if(y&1) ans=(ans*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return ans;
}
long long C(int x,int y){
	if(x<y) return 0;
	return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
vector<int> v;
vector<double> g;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	fac[0]=inv[0]=1;
	for(int i=1;i<=5000;i++) fac[i]=fac[i-1]*i%mod,inv[i]=qpow(fac[i],mod-2);
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		long long ans=0;
		for(int i=1;i<=n;i++){
			v.clear(),g.clear();
			int cnt1=0,cnt2=0,CNT=0,fqr=0;
			for(int j=1;j<=n;j++){
				if(2*a[j]<=a[i]) g.emplace_back(a[j]);
				else{
					if(a[j]<a[i]) cnt1++,v.emplace_back(a[j]);
					else{
						if(a[i]==a[j]){
							if(j>i) cnt1++,CNT++,v.emplace_back(a[j]);
							else cnt2++;
						}
						else cnt2++;
					}
				}
			}
			sort(v.begin(),v.end());
			sort(g.begin(),g.end());
			cnt2--;
			for(int j=0;j<v.size();j++){
				if(v[j]==a[i]) break;
				int pos=g.end()-lower_bound(g.begin(),g.end(),a[i]-v[j]);
				cnt1=v.size()-j-1;
				for(int k=0;k<=cnt1;k++){
					int A=0,B=m-cnt2-k-2;
					A=cnt2-B;
					if(A<0||B<0) continue;
					ans=(ans+qpow(2,n-v.size()-cnt2-1-pos)*((C(cnt1,k))*C(cnt2,B)%mod)%mod)%mod;
				}
			}
		}
		cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
	}
}
