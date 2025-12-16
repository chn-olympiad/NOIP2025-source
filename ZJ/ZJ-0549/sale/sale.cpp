#include<bits/stdc++.h>
#define F(i,a,b) for(int i=a;i<=b;i++)
#define UF(i,a,b) for(int i=a;i>=b;i--)
#define look_memory cerr<<abs(&M2-&M1)/1024.0/1024<<'\n'
#define look_time cerr<<(clock()-Time)*1.0/CLOCKS_PER_SEC<<'\n'
using namespace std;
bool M1;
#define LL long long
const int mod=998244353;
const int N=5e3+100;
int c,t,n,m,res;
LL a[N],mul[N];
LL C(int n,int m){
	return mul[n]/(mul[m]*mul[n-m]%mod)%mod;
}
void Sub_A(){
	for(int i=1;i<=n;i++) cin>>a[i];
	mul[1]=1LL;
	for(int i=2;i<=n;i++) mul[i]=(1LL*mul[i-1]*i)%mod;
	for(int i=m;i<=n;i++){
		res=(res+C(n,i))%mod;
	}
	res=(res+1)%mod;
	cout<<res<<'\n';
}
void solve(){
	cin>>c>>t>>n>>m;
	if(c==18){
		Sub_A();
		return ;
	}
}
bool M2;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int Time=clock();
	int T=1;
//  cin>>T;
	while(T--){
		solve();
	}
	//look_memory;
	//look_time;
	return 0;
}
