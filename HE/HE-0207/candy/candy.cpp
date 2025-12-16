#include <bits/stdc++.h>
using namespace std;
#define int long long 
int n,m;
const int MAXN=1e5+5;
struct node{
	int a,b,mid;
}x[MAXN];
int ans=0;
bool vis[MAXN];

bool cmp(node s,node c){
	return s.mid<c.mid;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i].a>>x[i].b;
		x[i].mid=(x[i].a+x[i].b)/2;
	}
	sort(x+1,x+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(x[i].a<=x[1].mid) ans++,m-=x[i].a,vis[i]=1;
	}
	ans+=(m/(x[1].mid*2))*2;
	m%=(x[1].mid*2);
//	m-=((m/(x[1].mid*2))*x[1].mid*2);
	int minn=INT_MAX;
	for(int i=1;i<=n;i++){
		if(vis[i]) minn=min(minn,x[i].b);
		else minn=min(minn,x[i].a);
	}
	while(m>=minn) ans++,m-=minn;
	cout<<ans;
	return 0;
}
