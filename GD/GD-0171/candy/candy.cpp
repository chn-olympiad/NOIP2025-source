#include <bits/stdc++.h>
using namespace std;
int n,k;
long long m,a[100010],b[100010],mn=1e16,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	for(k=1;k<=n;k++){
		if(a[k]+a[k-1]>mn) break ;
		if(m<a[k]) break ;
		m-=a[k];
		ans++;
	}
	ans+=2*(m/mn);
	m%=mn;
	if(m+a[k]>=mn) ans++;
	cout<<ans;
	return 0;
}

