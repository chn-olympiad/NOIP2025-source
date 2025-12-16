#include<bits/stdc++.h>
using namespace std;
long long a[100010],minn=1000000000000000000;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n;
	long long m,cnt=0,sm=0;
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		long long b;
		cin>>a[i]>>b;
		minn=min(minn,a[i]+b);
	}
	sort(a+1,a+n+1);
	cnt=2*m/minn;
	for (int i=1;i<=n;i++){
		sm+=a[i];
		cnt=max(cnt,2*(m-sm)/minn+i);
	}
	cout<<cnt;
	return 0;
} 