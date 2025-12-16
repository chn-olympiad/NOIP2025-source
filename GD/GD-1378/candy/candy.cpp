//лг
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
pair<int,int> a[N];
bool cmp(pair<int,int> a,pair<int,int> b) {
	if(a.first+a.second==b.first+b.second) return a.first<b.first;
	return a.first+a.second<b.first+b.second;
}
bool cmp1(pair<int,int> a,pair<int,int> b) {
	return a.first<b.first;
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,m1;
	int ans=0;
	cin>>n>>m;
	m1=m;
	for(int i=1; i<=n; i++) 
		cin>>a[i].first>>a[i].second;
	sort(a+1,a+n+1,cmp);
	pair<int,int> tmp=a[1];
	sort(a+1,a+n+1,cmp1);
	for(int i=1; i<=n; i++)
		if(a[i].first<=(tmp.first+tmp.second)/2) 
			ans++,m-=a[i].first;
	ans+=2*m/(tmp.first+tmp.second);
	cout<<ans;
	return 0;
}
