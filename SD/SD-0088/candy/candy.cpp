#include<bits/stdc++.h>
#define int long long
#define F(i,l,r) for(int i=(l); i<=(r); ++i)
using namespace std;
const int N=2e5+50,INF=0x3f3f3f3f3f3f3f3f;

int n,m;
int mi=INF,sum,ans;
struct node{
	int x,y;
}s[N];

inline int chk(int k){
	int t=m-k;
	if(t<0) return -INF;
	return t/mi*2;
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	F(i,1,n) cin>>s[i].x>>s[i].y, mi=min(mi,s[i].x+s[i].y);
	sort(s+1,s+n+1,[](node a,node b){ return a.x<b.x; });
	ans=chk(0); 
	F(i,1,n){
		sum+=s[i].x;
		ans=max(ans,chk(sum)+i);
	}
	cout<<ans<<'\n';
	
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
