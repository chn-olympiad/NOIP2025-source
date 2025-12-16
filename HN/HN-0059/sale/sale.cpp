#include<bits/stdc++.h>
#define eps 1e-7
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long double LD;
typedef long long LL;
typedef unsigned long long ULL;
typedef pair<int,int> pii;
#define fi first
#define se second
#define MOD 998244353
struct Mint{
	int val;
	int norm(int x){return x<0?x+MOD:x;}
	Mint(){val=0;}
	Mint(LL x){val=norm(x%MOD);}
	Mint&operator+=(const Mint b){val+=b.val;val>=MOD?val-=MOD:val;return*this;}
	Mint&operator-=(const Mint b){val-=b.val;val<0?val+=MOD:val;return*this;}
	Mint&operator*=(const Mint b){val=1ll*val*b.val%MOD;return*this;}
	Mint friend operator+(Mint a,Mint b){Mint x=a;x+=b;return x;}
	Mint friend operator-(Mint a,Mint b){Mint x=a;x-=b;return x;}
	Mint friend operator*(Mint a,Mint b){Mint x=a;x*=b;return x;}
};
Mint ksm(Mint a,LL b){
	Mint res=1;
	while(b){
		if(b&1)res*=a;
		a=a*a,b/=2;
	}
	return res;
}
struct Comb{
	vector<Mint>fc,fci,_inv,pw;
	void Init(int N){
		fc.resize(N+1),fci.resize(N+1);
		_inv.resize(N+1),pw.resize(N+1);
		fc[0]=pw[0]=1;
		for(int i=1;i<=N;i++)fc[i]=fc[i-1]*i,pw[i]=pw[i-1]*2;
		fci[N]=ksm(fc[N],MOD-2);
		for(int i=N;i>=1;i--)fci[i-1]=fci[i]*i,_inv[i]=fci[i]*fc[i-1];
	}
	Mint C(int n,int m){
		if(n<0||m<0||n<m)return 0;
		return fc[n]*fci[m]*fci[n-m];
	}
}Z;
#define MAXN 500005
int C,n,m,a[MAXN];
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	a[n+1]=0;
	sort(a+1,a+n+1);
	if(m==1)return printf("%d\n",ksm(2,n).val),void();
	Mint ans=ksm(2,n);
	int pos=0;
	for(int i=1;i<=n;i++){
		while(pos<=n&&a[pos+1]<=a[i]/2)pos++;
		// int pos=upper_bound(a+1,a+n+1,a[i]/2)-a-1;
		int p=pos;
		for(int j=pos+1;j<=i-1;j++)if(a[i]==a[j])break;else{
			while(p>=1&&a[p]>=a[i]-a[j])p--;
			// int p=lower_bound(a+1,a+n+1,a[i]-a[j])-a-1;
			// ans-=ksm(2,min(p,j-1))*Z.C(n-j-1,m-2-n+i);
			ans-=Z.pw[min(p,j-1)]*Z.C(n-j-1,m-2-n+i);
			// for(int k=0;k<=i-j-1;k++){
			// 	ans-=ksm(2,min(p,j-1))*Z.C(i-j-1,k)*Z.C(n-i,m-2-k-(n-i));
			// 	// if(ans.val!=32&&bl)cout<<i<<' '<<j<<' '<<k<<' '<<p<<'\n',bl=0;
			// }
		}
	}
	printf("%d\n",ans.val);
}
signed main(){
	auto ST=clock();
	Z.Init(5005);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;scanf("%d%d",&C,&T);
	while(T--)solve();
	auto EN=clock();
	cerr<<abs(ST-EN)*1.0/CLOCKS_PER_SEC<<endl;

	return 0;
}