#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e4+5,M=998244353;
ll inv[N],frc[N],ifrc[N];
void init(){
	frc[1]=ifrc[1]=inv[1]=1;
	for(int i=2;i<=5000;i++){
		inv[i]=(M-M/i)*inv[M%i]%M;
		ifrc[i]=ifrc[i-1]*inv[i]%M;
		frc[i]=frc[i-1]*i%M;
	}
}
ll C(int n,int m){
	if(m<0||m>n)return 0;
	if(m<=1||m==n)return 1;
	return frc[n]*ifrc[m]%M*ifrc[n-m]%M;
}
ll ksm(ll a,ll p){
	ll res=1;
	while(p){
		if(p&1)(res*=a)%=M;
		a=(a*a)%M;
		p>>=1;
	}
	return res;
}
ll t,c,n,m,a[N],dp[N];
struct PII{
	int x,y,id;
};
bool cmp(const PII& a,const PII& b){
	if(a.x*b.y==a.y*b.x&&a.x==b.x)return a.id<b.id;
	if(a.x*b.y==a.y*b.x)return a.x>b.x;
	return a.x*b.y>a.y*b.x;
}
PII b[N];
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int ans=0;
	for(int sta=0;sta<(1<<n);sta++){
		for(int i=1;i<=n;i++)b[i].x=a[i],b[i].y=1+((sta>>(i-1))&1),b[i].id=i;
		sort(b+1,b+1+n,cmp);
		for(int i=0;i<=m;i++)dp[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].y;j--){
				dp[j]=max(dp[j],dp[j-b[i].y]+b[i].x);
			}
		}
		int tmp=0,s=m;
		for(int i=1;i<=n;i++){
			if(b[i].y>s)continue;
			s-=b[i].y;
			tmp+=b[i].x;
		}
		if(tmp==dp[m])ans++;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	//init();
	while(t--){
		solve();
	}
	return 0;
}

