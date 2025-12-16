#include<bits/stdc++.h>
#define int long long
#define mk(a,b) make_pair(a,b)
using namespace std;
const int N=1e5+10;
int n,m;
int x[N],y[N];
int ans=0;
int mn=1e18,cnt=0;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<mn) mn=x[i]+y[i];
	}
	cnt=m/mn;
	ans+=cnt*2;
	m=m%mn;
	
	sort(x+1,x+1+n);
	for(int i=1;i<=n;++i){
		if(x[i]<=m){
			m-=x[i];
			ans++;
		}
		else if(i+1<=n&&cnt&&x[i]+x[i+1]<=mn){
			cnt--;
			m=m+mn-x[i]-x[i+1];
			i++;
		}
	}
	
	cout<<ans;
	
	
	return 0;
}
/*
T1:
8:30 -> 9:40

hack:
2 7
2 10
1 5

out:
3


*/
