#include<bits/stdc++.h>
using namespace std;
const long long N=1e5+5,inf=1e9;
long long n,m,a[N],b[N],mx=inf,ans,s,t;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mx=min(a[i]+b[i],mx);
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		s+=a[i];
		if(s>m) break;
		t=(m-s)/mx;
		ans=max(i+t*2,ans);
	}
	cout<<ans<<'\n';
}
