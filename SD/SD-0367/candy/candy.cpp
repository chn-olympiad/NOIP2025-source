/*
3 15
1 7
2 3
3 1
*/
#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
#define int long long
int ans,n,m,b,v[200009];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>v[i]>>b;
		if(v[0]==0||v[0]>v[i]+b)
			v[0]=v[i]+b;
	}
	ans=m/v[0]*2;
	sort(v+1,v+1+n);
	for(int i=1;i<=n;++i){
		m-=v[i];
		if(m<0)
			break;
		if(ans<i+m/v[0]*2)
			ans=i+m/v[0]*2;
	}
	cout<<ans;
	return 0;
}
