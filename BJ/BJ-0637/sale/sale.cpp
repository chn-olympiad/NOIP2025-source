#include<bits/stdc++.h>
using namespace std;
#define dbg(x) cerr<<#x":"<<(x)<<' '
#define dbe(x) cerr<<#x":"<<(x)<<endl
#define eb emplace_back
#define ep emplace
#define endl '\n'
using ll=long long;
using vi=vector<int>;
using vl=vector<ll>;
using tp=tuple<int,int>;
const int P=998244353;
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=(ll)ans*a%P;
		a=(ll)a*a%P;
		b>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		vi a(n+1);
		bool xzA=true;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1&&a[i]!=a[i-1])xzA=false;
		}
		if(xzA){
			cout<<ksm(2,n)<<endl;
			continue;
		}
		//sort(a.begin()+1,a.end());
		int ans=0;
		vi b(n+1);
		iota(b.begin(),b.end(),0);
		for(int i=0;i<(1<<n);i++){
			sort(b.begin()+1,b.end(),[&](int x,int y){
				int vx=a[x]*2/((i>>(x-1)&1)+1),vy=a[y]*2/((i>>(y-1)&1)+1);
				if(vx!=vy)return vx>vy;
				if(a[x]!=a[y])return a[x]>a[y];
				return x<y;
			});
			ll a1=0;int m2=m;
			for(int j=1;j<=n;j++){
				int v=(i>>(b[j]-1)&1)+1;
				if(m2>=v)m2-=v,a1+=a[b[j]];
			}
			vl dp(m+1);
			for(int j=1;j<=n;j++){
				int v=(i>>(j-1)&1)+1;
				for(int k=m;k>=v;k--){
					dp[k]=max(dp[k],dp[k-v]+a[j]);
				}
			}
			ans+=(a1==dp[m]);
			if(ans>=P)ans-=P;
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
zhi hui T1,wan la
*/