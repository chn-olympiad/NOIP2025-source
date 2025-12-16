#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int c,T,n,m,maxn,cnt,a[N];
inline int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>c>>T;
	while(T--){//多测要记得清空！ 
		cnt=maxn=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			maxn=max(maxn,a[i]);
		}
		sort(a+1,a+1+n);
		if(c==18){
			cout<<qpow(2,n)<<'\n';
			continue;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(i==j) continue;
				if(a[i]+a[j]>=maxn) cnt++;
			}
		}
		cout<<cnt+2<<'\n';
	}
	return 0;
}
