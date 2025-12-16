#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,i,j,ans,a[N],b[N],s[N],p=21000000000000;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		p=min(p,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	ans=m/p*2;
	for(i=1;i<=n;i++){
		s[i]=a[i]+s[i-1];
		ans=max(ans,i+(m-s[i])/p*2);
	}
	cout<<ans;
}
