#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=998244353;
int c,t;
int n,m;
int a[5010];
bool cmp(int a,int b){
	return a>b;
}
void slove1( ){
	int ans=1;
	for(int i=1;i<=n;i++)
		ans=((ans*2)%MOD);
	cout<<ans<<endl;
}
void slove2( ){
	int m1=a[0],m2=2e18,id=0;
	for(int i=1;i<n;i++)
		if(a[i]<m1)
			m1=a[i],id=i;
	bool f=true;
	for(int i=0;i<n;i++)
		if(m1*2>a[i]&&i!=id&&m1!=a[i])
			f=false;
	int ans=1;
	for(int i=1;i<=n;i++)
		ans=((ans*2)%MOD);
	if(f==false)
		ans--;
	cout<<ans<<endl;
}
void slove3( ){
	int k=0;
	sort(a,a+n,cmp);
	int ans=1;
	int sum=1;
	for(int i=0;i<n-2;i++)
		ans=((ans*2)%MOD);
	sum+=ans;
	ans=1;
	for(int i=2;i<n;i++)
		if(a[i]+a[i-1]<=a[0]){
			k=n-i+1;
			break;
		}
	for(int i=0;i<k;i++)
		ans=((ans*2)%MOD);
	sum+=ans;
	cout<<sum%MOD<<endl;
}
signed main( ){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	bool f1=false;
	if(c==0)
		f1=true;
	while(t--){
		cin>>n>>m;
		for(int i=0;i<n;i++)
			cin>>a[i];
		if(m==n+n-1){
			slove1( );
			continue;
		}
		if(m==n+n-2){
			slove2( );
			continue;
		}
		if(m==2){
			slove3( );
			continue;
		}
		slove1( );
	}
	return 0;
} 
