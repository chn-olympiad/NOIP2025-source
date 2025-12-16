#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
long long n,m,x[100005],y[100005],xymin=3e9,ans1,ans2;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		xymin=min(xymin,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	int i;
	for(i=1;i<=n&&m>=x[i]&&2*x[i]<=xymin;i++){
		m-=x[i];
		ans2++;
	}
	ans1=m/xymin*2;
	m%=xymin;
	for(;i<=n&&m>=x[i];i++){
		m-=x[i];
		ans2++;
	}
	cout<<ans1+ans2;
	return 0;
}
//100pts +
