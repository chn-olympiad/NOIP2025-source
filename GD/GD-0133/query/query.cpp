#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5,p=998244353;
ll powr(ll x,ll y){
	x%=p;ll s=1;
	while(y){
		if(y%2==1) s*=x,s%=p;
		y/=2;
		x*=x;x%=p;
	}
	return s;
}
int c,t,n,q;
ll a[N],s[N];
unsigned ll kk[N];
ll f[N][22],lg[N];
void pre(){
	for(int i=2;i<=n;i++)
		lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++)
		f[i][0]=s[i];
	for(int j=1;j<=lg[n];j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
}
ll query(int l,int r){
	int e=lg[r-l+1];
	return max(f[l][e],f[r-(1<<e)+1][e]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],s[i]=s[i-1]+a[i];
	pre();
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;
		cin>>l>>r;
		unsigned ll ans=0;
		for(int j=1;j<=n;j++){
			ll maxx=-1e18;
			for(int k=max(1,j-r+1);k+l-1<=n&&k<=j;k++)
				maxx=max(maxx,query(max(k+l-1,j),min(k+r-1,n))-s[k-1]);
			kk[j]=maxx*j;
			ans^=kk[j];
		}
		cout<<ans<<"\n";
	}
	return 0;
}
