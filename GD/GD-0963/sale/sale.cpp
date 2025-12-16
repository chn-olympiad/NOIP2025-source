#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N=5e3+5,mod=998244353;

//int mi(int o,int p){
//	int res=1;
//	while(p){
//		if(p&1) res*=o,res%=mod;
//		o*=o;
//		o%=mod;
//		p>>=1;
//	} 
//	return res;
//}

long long n,m,a[N],ans,mi[N];
signed c[N][N];

void clean(){
	ans=0;
	for(int i=0;i<=n+2;i++) a[i]=0;
	n=m=0;
}

int C(int a,int b){
	if(a<b||a<0||b<0) return 0;
	return c[a][b];
}

void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	for(int i=1;2*i<=n;i++) swap(a[i],a[n-i+1]);
//	for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//	cout<<"\n";
	ans=mi[n];
	for(int p=0;p<n;p++){
		int w=0,s=0;
//		for(int i=p+2;i<=n;i++) s+=(a[i]==a[p+1]);
		for(int q=1;p+q+1<=n&&a[p+q+1]*2>a[p+1];q++){
			while(a[p+q+1]+a[n-w+1]<a[p+1]) w++;
			if(!w) continue;
			ans-=1ll*C(p+q-1,m-2-p)*mi[w-1]%mod;
			ans%=mod;
//			cout<<p<<" "<<q<<" "<<w<<"  "<<C(p+q-1,m-2-p)*mi(2,max(0ll,w-1))%mod<<"\n";
		}
	}
	ans=(ans%mod+mod)%mod;
	cout<<ans<<"\n";
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	n=5000;
	for(int i=0;i<=n;i++) c[i][0]=1;
	mi[0]=1;
	for(int i=1;i<=n;i++) mi[i]=mi[i-1]*2%mod;
	for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
	int t;
	cin>>t>>t;
	while(t--) solve(),clean();
}
