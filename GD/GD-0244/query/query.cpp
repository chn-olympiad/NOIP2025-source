#include<bits/stdc++.h>
using namespace std;
#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define ull unsigned long long
#define ll long long
#define pii pair<ll,int>
const int N=5e4+5;
int a[N];ll s[N],f[N][20];vector<ll>mx[N];vector<pii>w[N];
ll get(int l,int r){
	int len=__lg(r-l+1);
	return max(f[l][len],f[r-(1<<len)+1][len]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int n;cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],s[i]=s[i-1]+a[i];
	int q;cin>>q;
	for(int i=1;i<=n;i++)
		if(n>3000)mx[i].resize(35);
		else mx[i].resize(n+2);
	for(int l=1;l<=(n<=3000?n:32);l++){
		for(int i=1;i<=n;i++)w[i].clear();
		for(int i=1;i+l-1<=n;i++){
			w[i].pb(mp(s[i+l-1]-s[i-1],1));
			if(i+l<=n)
			w[i+l].pb(mp(s[i+l-1]-s[i-1],0));
		}
		multiset<ll>W;
		for(ll i=1;i<=n;i++){
			for(pii v:w[i])
				if(v.se)W.insert(v.fi);
				else W.erase(W.lower_bound(v.fi));
			mx[i][l]=*W.rbegin();
		}
	}
	while(q--){
		int l,r;ull ans=0;cin>>l>>r;
		if(n>3000&&l==r){
			for(int i=1;i<=n;i++)
				if(i+l-1<=n)
					f[i][0]=s[i+l-1]-s[i-1];
				else f[i][0]=-1e15;
			for(int i=1;i<20;i++)
				for(int j=1;j+(1<<i)-1<=n;j++)
					f[j][i]=max(f[j][i-1],f[j+(1<<i-1)][i-1]);
			for(int i=1;i<=n;i++)ans^=1ull*i*get(max(1,i-l+1),i);
			cout<<ans<<'\n';
			continue;
		}
		for(int t=1;t<=n;t++){
			ll x=-1e18;
			for(int i=l;i<=r;i++)x=max(x,mx[t][i]);
			ans^=1ull*t*x;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
5
1 2 3 4 5
1
2 2
*/
