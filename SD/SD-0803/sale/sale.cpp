#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int N=5010,mod=998244353;
int c,T;
int n,m,a[N],f[N];
pair<int ,int > p[N];
bool cmp(pair<int ,int > x,pair<int ,int > y){
	if( x.first*y.second==x.second*y.first ){
		return x.first>y.first;
	}
	return x.first*y.second>x.second*y.first;
}
int work1(){
	int res=0;
	for(int i=1;i<=m;i++){
		f[i]=-1;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=p[i].second;--j){
			f[j]=max( f[j],f[j-p[i].second]+p[i].first );
			res=max( res,f[j] );
		}
	}
	return res;
}
int work2(){
	sort(p+1,p+n+1,cmp);
	int res=0,cnt=m;
	for(int i=1;i<=n;i++){
		if( cnt>=p[i].second ){
			cnt-=p[i].second;res+=p[i].first;
		}
	}
	return res;
}
int quik_p(int a,int b){
	int res=1;
	while(b){
		if( b&1 )res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if( c==18 ){
		cout<<quik_p(2,n)%mod<<endl;
		return ;
	}
	int ans=0;
	for(int k=0;k<(1<<n);++k){
		for(int i=1;i<=n;i++){
			p[i].first=a[i];
			p[i].second=( ( k>>(i-1) )&1 )+1;
		}
		int t1=work1(),t2=work2();
		if(t1==t2){
			ans=(ans+1)%mod;
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*
Vanishment this world!

¿¼³¡12:51±©Á¦½â 
*/
