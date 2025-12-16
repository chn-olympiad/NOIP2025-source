#include <iostream>
#include<algorithm>
#include<cmath>
using namespace std;
const int MAXN=5e3+100,MOD=998244353;
#define int long long
int n,m;
int C,T;
int a[MAXN],ans;
int qpow(int a,int b){
	int res=1;
	for(;b;b>>=1){
		if(b&1) res=res*a%MOD;
		a=a*a%MOD;
	}
	return res%MOD;
}
void work2(int x){
	int cnt=0;
	for(int i=1;i<=n;i++)
		for(int j=1;j<=n;j++)
			for(int k=1;k<=n;k++){
				if(i==j||j==k) continue;
				if(a[i]>a[j]+a[k]&&(a[i]<2*a[j]||a[i]<2*a[k]))
					cnt++; 
			}
	cnt/=2;
	//cerr<<n-cnt*3<<'\n';
	ans=qpow(2,max(0ll,n-cnt*3))*qpow(6,cnt)%MOD;
}
signed main(){
	FILE* fp;
	fp=freopen("sale.in","r",stdin);
	fp=freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(n==1&&m==1)
			cout<<1<<'\n';
		else if(n==1&&m==2)
			cout<<1<<'\n';
		else 
			work2(1);
		cout<<ans<<'\n';
	}
	return 0;
}