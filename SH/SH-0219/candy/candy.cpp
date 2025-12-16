#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,inf=1e16;
int n,M;
int a[N],b[N];
map <pair <int,int>,int> mp; 
int dfs(int m,int i,int j){
	if(m<=0)	return 0;
	if(mp.count({m,i}))	return mp[{m,i}];
	int w1=a[i],w2=b[j];
	if(m<w1&&m<w2){
		mp[{m,i}]=0;
		return 0;
	}
	if(i>n)	w1=inf;
	if(j>n)	w2=inf;
	int v1;
	if(m<w2)	v1=-1;
	else	v1=m/w2*2+dfs(m%w2,i,j+1);
	int v2=1+dfs(m-a[i],i+1,j);
	mp[{m,i}]=max(v1,v2);
	return mp[{m,i}];
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&M);
	for(int i=1;i<=n;i++){
		int x,y;
		scanf("%lld %lld",&x,&y);
		a[i]=x;
		b[i]=x+y;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	cout<<dfs(M,1,1);
	return 0;
} 
//!noip@Nov29,2025:dream
