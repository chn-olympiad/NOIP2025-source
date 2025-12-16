#include<bits/stdc++.h>
using namespace std;
const int maxN=2e5+10;
long long a[maxN][5];
long long p1[maxN];
long long p2=1e18;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;cin>>n>>m;
	p1[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		p1[i]=a[i][0];
		p2=min(p2,a[i][0]+a[i][1]);		
	}
	sort(p1+1,p1+1+n);
	long long ans=0;
	for(long long i=0;i<=n;i++){
		m-=p1[i];
		if(m<0)break;
		ans=max(ans,i+(m/p2)*2ll);
	}
	cout<<ans;
	return 0;
}
