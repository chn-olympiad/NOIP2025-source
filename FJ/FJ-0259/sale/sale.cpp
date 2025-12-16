//rp++
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
const ll N = 5e3+5;
const ll M = 1e4+5;
struct Array{
	ll a,w,id;
}a[N<<1];
bool compare(Array A,Array B){
	if(((double)A.a/A.w)==((double)B.a/B.w)){
		if(A.a==B.a) return A.id<B.id;
		return A.a>B.a;
	}
	return ((double)A.a/A.w)>((double)B.a/B.w);
}
ll w[N];
ll f[2][M];
ll n,total,tot,ANS,c,t;
ll solve1(){
	ll m=total;
	ll cnt=1;
	ll ans=0;
	while(cnt<=tot){
		if(m==0) return ans;
		if(w[a[cnt].id]!=a[cnt].w){
			cnt++;
			continue;
		}
		if(w[a[cnt].id]==1){
			m--;
			ans+=a[cnt].a;
		}
		else {
			if(m>=2){
				m-=2;
				ans+=a[cnt].a;
			}
		}
		cnt++;
	}
	return ans;
}
ll solve2(){
	ll m=total;
	for(ll j=0;j<=m;j++) f[0][j]=f[1][j]=0;
	for(ll i=1;i<=tot;i++){
		if(w[a[i].id]!=a[i].w){
			for(ll j=0;j<=m;j++) f[i%2][j]=f[(i-1)%2][j];
			continue;
		}
		for(ll j=0;j<=m;j++){
			if(j>=a[i].w) f[i%2][j]=max(f[i%2][j],f[(i-1)%2][j-a[i].w]+a[i].a);
			f[i%2][j]=max(f[(i-1)%2][j],f[i%2][j]);
		}
	}
	return f[tot%2][total];
}
void work_out(){
	for(ll i=0;i<(1<<n);i++){
		for(ll j=1;j<=n;j++) w[j]=((i>>(j-1))&1)?2:1;
		if(solve1()==solve2()) ANS++;
		ANS%=mod;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>total;
		ANS=0,tot=0;
		for(ll i=1;i<=n;i++){
			ll x;
			cin>>x;
			a[++tot].w=1;
			a[tot].a=x;
			a[tot].id=i;
			a[++tot].w=2;
			a[tot].a=x;
			a[tot].id=i;
		}
		sort(a+1,a+tot+1,compare);
		work_out();
		cout<<ANS<<"\n";
	}
	return 0;
}
