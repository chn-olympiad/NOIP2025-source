#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int MAXN=2e5+5;
ll n,m,q;
ll a[MAXN];
ll sum[MAXN];
unordered_map<ll,ll> ans[MAXN];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	m=n;
	if(m>3000) m=40; 
	for(int i=1;i<=n;i++){
		for(int len=1;len<=m;len++){
			ans[i][len]=-1e18;
		}
	}
	for(int len=1;len<=m;len++){
		for(int i=1;i+len-1<=n;i++){
			for(int j=i;j<=i+len-1;j++){
				ans[j][len]=max(ans[j][len],sum[i+len-1]-sum[i-1]);
			}
		}
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		ull ANS=0;
		for(int i=1;i<=n;i++){
			ll res=-1e18;
			for(int len=l;len<=r;len++){
				res=max(res,ans[i][len]);
			}
			ANS^=(ull)(i*res);
		}
		cout<<ANS<<'\n';
	}
	return 0;	
} 
//4
//2 4 -5 1
//3
//1 2
//3 4
//1 4

