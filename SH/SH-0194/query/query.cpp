#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=50009;
const ll INF=1e18;
ll n,q,a[N],sum[N],f[N][20],ans[N],tt[N];
void init(){
	ll loger=log(n)/log(2);
	for(ll i=1;i<=n;i++) f[i][0]=sum[i];
	for(ll j=1;j<=loger;j++)
		for(ll i=1;i<=n;i++)
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
	for(ll i=1;i<=n;i++) ans[i]=-INF;
}
ll query(ll l,ll r){
	if(l>r) return INF;
	ll loger=log(r-l+1)/log(2);
	return max(f[l][loger],f[r-(1<<loger)+1][loger]);
}
void write(__int128 x){
	string s="",t=" ";
	while(x!=0){
		s=(char)((x%10)+'0')+s;
		x/=10;
	}
	cout<<s;
}
void solvebff(){
	init();
	for(ll t=1;t<=q;t++){
		ll l,r; cin>>l>>r;
		for(ll i=1;i<=n;i++) ans[i]=-INF;
		for(ll i=1;i<=n;i++){
			for(ll j=max(1LL,i-r+1);j<=i;j++){
				if(j+l-1>n) continue;
				ans[i]=max(ans[i],query(max(i,j+l-1),min(n,j+r-1))-sum[j-1]);
			}
		}
		__int128 pw=1;
		for(ll i=1;i<=64;i++) pw*=2;
		__int128 res=0;
		for(ll i=1;i<=n;i++){
			__int128 nd=i*ans[i];
			if(nd<0LL) nd=nd+pw; 
			res=res xor nd;
		}
		write(res); cout<<endl;
	} 
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(ll i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	solvebff();
	return 0;
}

