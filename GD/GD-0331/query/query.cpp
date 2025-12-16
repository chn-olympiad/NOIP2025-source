#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
#define pii pair<int,int>
const int N=5e4+5;
int n,a[N],q,s[N],l,r,ans,tr[N];
int solve(int x){
	int cnt=1,ans=0;
	for(int i=x;i<=min(n,x+r);i++){
		for(int j =max(1ull,i-r+1);j<=min(x,i-l+1);j++)ans=max(ans,s[i]-s[j-1]);
	}
	cout<<ans<<'\n';
	return ans;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--){
		ans=0;
		cin>>l>>r;
		for(int i = 1;i<=n;i++)ans^=solve(i)*i;
		cout<<ans<<'\n';
	}
	return 0;
}


