#include<bits/stdc++.h>
using namespace std;
#define MAXN 100005
int n;
long long m,a[MAXN],b[MAXN];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	long long mn=LLONG_MAX;
	for(int i=1;i<=n;++i){
		cin>>a[i]>>b[i];
		b[i]+=a[i];
		mn=min(mn,b[i]);
	}
	long long ans=m/mn*2;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;++i){
		a[i]+=a[i-1];
		if(m<a[i])break;
		ans=max(ans,i+(m-a[i])/mn*2);
	}
	cout<<ans<<'\n';
}
