#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+4;
int n,m;
int minn=1e9+10,id=0,sum=0;
struct node{
	int x,y,h;
}e[N];
bool cmp(node a,node b){return a.x<b.x;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	int k=0;
	for(int i=1;i<=n;i++){
		cin>>e[i].x>>e[i].y;e[i].h=i;
	}
	sort(e+1,e+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(minn>e[i].x+e[i].y)minn=e[i].x+e[i].y,id=i;
	}
	int ans=0;
	for(int i=1;i<=n;i++){
		if(sum+e[i].x<=m&&i!=id){
			sum+=e[i].x;ans++;k=i;
		}
	}
	int maxn=0;
	ans+=(m-sum)/minn*2;
	int res=m-sum-(m-sum)/minn*minn;
	if(res>=e[id].x)maxn=ans+1;
	else maxn=ans;
	for(int i=k;i>=1;i--){
		if(id==i)continue;
		res+=e[i].x;
		ans--;
		int s=ans;
		s+=(res/minn)*2;
		int f=0;
		if(res-res/minn*minn-e[id].x>=0)s++,f=1;
		maxn=max(s,maxn);
	}
	cout<<maxn<<"\n";
	return 0;
} 
