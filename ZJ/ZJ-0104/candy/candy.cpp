#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,M=998244353;
int n,m,ans,a[N],mn=1e15;
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1,x;i<=n;i++)
		cin>>a[i]>>x,
		mn=min(mn,a[i]+x);
	sort(a+1,a+1+n);
	ans=m/mn*2;
	for(int i=1,s=0;i<=n;i++)
		s+=a[i],
		ans=max(ans,(m-s)/mn*2+i);
	cout<<ans;
	return 0;
}
