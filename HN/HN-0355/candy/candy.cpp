#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,x,y;
int s[N],p=1e18;
// single, pair
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		s[i]=x;
		p=min(p,x+y);
	}
	sort(s+1,s+n+1);
	int ans,now,cnt=m/p;
	int res=m-cnt*p;
	cnt*=2;
	ans=now=cnt;
	for(int i=1;i<=n;i++){
		if(s[i]<=res){
			res-=s[i];
			now++;
			ans=max(ans,now);
			continue;
		}
		if(!cnt)break;
		cnt--;
		now--;
		res+=p-s[i];
		if(res<0)break;
		ans=max(ans,now);
	}
	cout<<ans;
	return 0;
}
/*
1.5h
*/