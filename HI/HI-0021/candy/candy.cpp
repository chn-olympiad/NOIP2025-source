#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long a[100100],b[100100],c[100100],ans,zz;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
	}
	sort(c+1,c+n+1);
	sort(a+1,a+n+1);
	for(long long i=1;i<=n;i++){
		if(a[i]+a[i+1]>=c[1])break;
		m-=a[i];
		ans++;
		zz=i;
	}
	ans+=(m/c[1])*2;
	m=m%c[1];
	for(long long i=zz+1;i<=n;i++){
		if(m<a[i])break;
		m-=a[i];
		ans++;
	}
	cout<<ans;
	return 0;
}
