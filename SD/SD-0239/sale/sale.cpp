#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#define ll long long
#define ull unsigned long long
#define lf double
#define ld long double
using namespace std;
void file(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}
ll C,T,n,m,a[5010],c[5010][5010],pw2[5010],aa[5010],t[5010],qzh[5010];
const ll mod=998244353;
void suba(){
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	cout<<pw2[n]<<endl;
}
void subb(){
	ll ans=1;
	for(int i=1;i<=n;i++){
		if(m>=n+i||m<=n-i||!(m-(n-i)&1)){
			ans+=c[n][i];
			ans%=mod;
		}
		else{
//			cout<<i<<' '<<a[i-1]<<' '<<t[a[i-1]]<<endl;
//			cout<<t[a[i-1]]<<' '<<i-(a[i-1]?qzh[a[i-1]-1]:0)<<endl;
			ans+=c[t[a[i-1]]][i-(a[i-1]?qzh[a[i-1]-1]:0)];
			ans%=mod;
		}
	}
	cout<<ans<<endl;
}
int main(){
	ios::sync_with_stdio(0);
	file();
	c[0][0]=1;
	pw2[0]=1;
	for(int i=1;i<5010;i++){
		c[i][0]=1;
		pw2[i]=(pw2[i-1]<<1)%mod;
		for(int j=1;j<=i;j++){
			c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
		}
	}
	cin>>C>>T;
	while(T--){
		if(C==16||C==18){
			suba();
			continue;
		}
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>a[i];
			aa[i]=a[i];
			t[i]=0;
			qzh[i]=0;
		}
		sort(aa,aa+n);
		sort(a,a+n);
		const ll nn=unique(aa,aa+n)-aa;
		for(int i=0;i<n;i++){
			a[i]=lower_bound(aa,aa+nn,a[i])-aa;
			t[a[i]]++;
			qzh[a[i]]++;
		}
		for(int i=1;i<nn;i++){
			qzh[i]+=qzh[i-1];
		}
		subb();
		continue;
	}
	return 0;
}
//100min/8pts

