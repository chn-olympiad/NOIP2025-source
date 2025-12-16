#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
long long n,m,a[maxn],t=2e9+5,ans=0,pre=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		long long x;
		cin>>a[i]>>x;
		t=min(t,a[i]+x);
	}
	sort(a+1,a+n+1);
	ans=m/t*2;
	for(int i=1;i<=n;i++){
		pre+=a[i];
		if(pre>m) break;
		ans=max(ans,i+(m-pre)/t*2);
	}
	cout<<ans<<endl;
}
