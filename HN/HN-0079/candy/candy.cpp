#include <bits/stdc++.h>
#define LL long long
using namespace std;
int a[100005];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,minn=INT_MAX;
	LL m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int y;
		cin>>a[i]>>y;
		minn=min(minn,a[i]+y);
	}
	sort(a+1,a+n+1);
	LL ans=m/minn*2;
	for(int i=1;i<=n;i++){
		m-=a[i];
		if(m<0) break;
		ans=max(ans,m/minn*2+i);
	}
	cout<<ans<<'\n';
	return 0;
}