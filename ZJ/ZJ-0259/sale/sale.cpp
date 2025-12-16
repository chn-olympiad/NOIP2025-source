#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;
const int N=5e4+5,P=998244353;
int c,T,n,m,a[N];
ll f[N],iv[N],pw[N];
bool cmp(int x,int y){
	return x>y;
}
ll C(int x,int y){
	if (y<0||y>x)return 0;
	return f[x]*iv[y]%P*iv[x-y]%P;
}
ll Pow(ll x,int y){
	if (y==-1)return 1;
	ll r=1;for(;y;x=x*x%P,y>>=1)if(y&1)r=r*x%P;
	return r;
}
void solve(){
	cin>>n>>m;
	for (int i=1;i<=n;++i)cin>>a[i];
	a[0]=0;
	//sort(a+1,a+n+1,cmp);
	sort(a+1,a+n+1);
	int y;
	ll ans=0;
	for (int i=n;i>=1;--i){
		for (int j=i-1;j>=1;--j){
			if (a[j]*2<=a[i])break;
			if (a[j]>=a[i])continue;
			y=lower_bound(a,a+n+1,a[i]-a[j])-a;
			if (y>0){
				ans=(ans+C(n-j-1,m-2-(n-i))*pw[y-1])%P;
			}
			else{
				ans=(ans+C(n-j-1,m-2-(n-i)))%P;
			}
		}
	}
	cout<<(Pow(2,n)-ans+P)%P<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	f[0]=f[1]=iv[0]=iv[1]=1;
	for (int i=2;i<=N-3;++i)f[i]=f[i-1]*i%P,iv[i]=P-iv[P%i]*(P/i)%P;
	for (int i=2;i<=N-3;++i)iv[i]=iv[i]*iv[i-1]%P;
	pw[0]=1;
	for (int i=1;i<=N-3;++i)pw[i]=pw[i-1]*2%P;
	cin>>c>>T;
	while (T--)solve();
	cout.flush();
	fclose(stdin);fclose(stdout);
	return 0;
}