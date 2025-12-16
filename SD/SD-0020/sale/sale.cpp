#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll md = 998244353;
const int N = 5005,V = N-5;
ll iC[N][N],pw[N] = {1};
inline ll C(int fr,int to){
	if(0<=to&&to<=fr)return iC[to][fr];
	return 0;
}
inline void adv(ll &x,const ll v){
	(x+=v)%=md;
}
int n,m,a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	for(int i = 0;i<=V;i++)iC[0][i] = 1;
	for(int i = 1;i<=V;i++)pw[i] = pw[i-1]*2%md;
	for(int i = 1;i<=V;i++){
		for(int j = i;j<=V;j++)
			iC[i][j] = (iC[i-1][j-1]+iC[i][j-1])%md;
	}
	int tc,T;
	scanf("%d%d",&tc,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		ll ans = 0;
		for(int i = n;i<=m;i++)adv(ans,C(n,i-n));
		for(int i = 1;i<=n;i++)scanf("%d",&a[i]);
		sort(a+1,a+n+1,[](int x,int y){return x>y;});
		for(int i = 1,lp = 0,rp = 1,ep = 1;i<=n;i++){
			while(a[lp+1]>=2*a[i])lp++;
			while(rp<=n&&a[rp]*2>a[i])rp++;
			ep = max(ep,i);
			while(ep<n&&a[ep+1]==a[i])ep++;
			adv(ans,pw[n-i]*C(i-1,m-lp));
//			cerr << ans << ' ' << lp << ' ' << a[i] << "?\n";
			adv(ans,C(ep-1,m-i));
//			cerr << ans << "?\n";
			adv(ans,C(rp-2,m-i+1)*pw[n-rp+1]);
//			cerr << ans << "?\n";
			for(int j = n,p = i;j>=rp;j--){
				while(p+1<rp&&a[p+1]+a[j]>=a[i])p++;
				adv(ans,C(p-1,m-i)*pw[n-j]);
			}
//			cerr << ans << "??\n";
		}
		printf("%lld\n",ans);
	}
	return 0;
}

