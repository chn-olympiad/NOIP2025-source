#include<bits/stdc++.h>
#define INF 0x3f3f3f3f3f3f3f3f
#define FOR(i,a,b) for(int i=(a);i<=(b);i++)
#define RFOR(i,a,b) for(int i=(a);i>=(b);i--)
typedef long long ll;
using namespace std;
template<typename T>
inline T read(){
	T x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c)){x=x*10+c-48;c=getchar();}
	return x*f;
}
#define int long long
const int N=5005;
const int MOD=998244353;
int n,m,c,t;
int a[N],f[N];
int ans;
void init(){
	f[1]=2;
	for(int i=2;i<=5000;i++){
		f[i]=f[i-1]*2%MOD;
	}
}
void solve(){
	if(m==2){
		ans=f[n]-2;
		ans=(ans%MOD+MOD)%MOD;
	}else{
		ans=f[n];
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	init();
	cin>>c>>t;
	while(t--){
		solve(); 
	} 
	return 0;
}

