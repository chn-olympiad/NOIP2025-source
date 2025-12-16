#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100001;
int n,m,minn=2147483647,cnt;
bool v;
struct qwe{
	int x,y,sum,now;
}s[N];
bool asd(qwe a,qwe b){
	if(a.now==b.now){
		if(a.now==a.x)a.now=a.y;
		else a.now=a.x;
		if(b.now==b.x)b.now=b.y;
		else b.now=b.x;
		return a.now<b.now;
	}
	return a.now<b.now;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].x>>s[i].y;
		s[i].sum=s[i].x+s[i].y;
		s[i].now=s[i].x;
		minn=min(minn,s[i].sum);
		if(s[i].x!=s[i].y)v=1;
	}
	if(v==0){
		sort(s+1,s+n+1,asd);
		cout<<m/s[1].x;
		return 0;
	}
	int rest=m%minn;
	minn=m/minn*2;
	sort(s+1,s+n+1,asd);
	while(rest>=s[1].now){
		rest-=s[1].now;
		minn++;
		if(s[1].now==s[1].x)s[1].now=s[1].y;
		else s[1].now=s[1].x;
		sort(s+1,s+n+1,asd);
	}
	for(int i=1;i<=n;i++){
		s[i].now=s[i].x;
	}
	sort(s+1,s+n+1,asd);
	while(m>=s[1].now){
		m-=s[1].now;
		cnt++;
		if(s[1].now==s[1].x)s[1].now=s[1].y;
		else s[1].now=s[1].x;
		sort(s+1,s+n+1,asd);
	}
	cout<<max(minn,cnt);
	return 0;
}
