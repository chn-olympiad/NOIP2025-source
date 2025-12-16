#include<bits/stdc++.h>
#define int long long 
#define rep(i,a,b)	for(int i = (a);i<=(b);i++)
#define lep(i,a,b)	for(int i = (a);i>=(b);i--)
using namespace std; 
const int N = 1e5+10;
int n,m,k,w;
int s[N];
int ans;
struct node{
	int x,y,s;
}p[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);	cout.tie(NULL);
	cin>>n>>m;
	rep(i,1,n){
		cin>>p[i].x>>p[i].y;
		p[i].s = p[i].x+p[i].y;
	}
	sort(p+1,p+1+n,[](node _,node __){return _.s<__.s;});
	k = p[1].s;
	sort(p+1,p+1+n,[](node _,node __){return _.x<__.x;});
	rep(i,1,n)	s[i] = s[i-1]+p[i].x;
	rep(i,0,n){
		int res = 0;
		if(s[i]>m)	break;
		w = m;
		w-=s[i];
		res = i;
		res+=(w/k)*2;
		ans = max(ans,res);
	}
	cout<<ans;
	return 0;
}
