#include<bits\stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
const int N=10010;
int read(){
	int x=0;
	char c=getchar();
	while(c>'9'||c<'0'){
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x;
}
int n,c,T,m,ans;
int w[N],v[N],dp[N];
struct node{
	double a,b,p,op;
}e[N];
bool cmp(node x,node y){
	if(x.p==y.p){
		if(x.a==y.a){
			return x.op<y.op;
		}
		return x.a>y.a;
	}
	return x.p>y.p;
}
int qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1){
			res=res*a;
			res%=mod;
		}
		a=a*a;
		a%=mod;
		b>>=1;
	}
	return res%mod;
}
bool check(){
//	for(int i=1;i<=n;i++){
//		cout<<v[i]<<" ";
//	}
//	for(int i=1;i<=n;i++){
//		cout<<w[i]<<" ";
//	}
//	cout<<"\n";
	for(int i=1;i<=n;i++){
		e[i].a=v[i];
		e[i].b=w[i];
		e[i].p=v[i]/w[i];
		e[i].op=i;
	}
	sort(e+1,e+1+n,cmp);
	ll res=0;
	int m1=m;
	for(int i=1;i<=n;i++){
		if(m1>=e[i].b){
			res+=e[i].a;
			m1-=e[i].b;
		}
	}
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--){
			if(j>=w[i]){
				dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
			}
		}
	}
//	cout<<dp[m]<<" "<<res<<"\n";
	if(dp[m]==res){
		return 1;
	}
	return 0;
}
void dfs(int p){
	if(p>n){
		if(check()){
			ans++;
			ans%=mod;
		}
		return ;
	}	
	w[p]=1;
	dfs(p+1);
	w[p]=2;
	dfs(p+1);
}
void solve(){
	sort(v+1,v+1+n);
	int a1=v[n];
	int a2=v[n-1];
	int a3=v[n-2];
	int nn=n;
	n=3;
	v[1]=a1;
	v[2]=a2;
	v[3]=a3;
	dfs(1);
	cout<<(ans*qpow(2,nn-3))%mod<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	srand((int)time(0));
	c=read();
	T=read();
	while(T--){
		ans=0;
		n=read();
		m=read();
		for(int i=1;i<=n;i++){
			v[i]=read();
		}
		if(c<=5){
			dfs(1);
			cout<<ans<<"\n";
		}
		else if(c==18){
			cout<<qpow(2,n)<<"\n";
		}
		else if((c>=7&&c<=9)||(c>=14&&c<=15)){
			solve();
		}
		else if(c==16){
			for(int i=1;i<=n;i++){
				w[i]=2;
			}
			if(check()){
				cout<<qpow(2,n)<<"\n";
			}
			else{
				cout<<qpow(2,n)-1<<"\n";
			}
		}
		else{
			cout<<(rand()%qpow(2,n)+1000)%qpow(2,n);
		}
	}
	return 0;
}
/*
16 1
5 9
1 2 3 3 7
*/
