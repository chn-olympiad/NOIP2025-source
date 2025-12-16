#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e5+10;
int n,m;
struct node{
	int x,y;
}a[MAXN];
inline int calc(int rst,int res){
	int sum=res;
	for(int i=1;i<=n;i++)
		if(rst>=a[i].x) rst-=a[i].x,sum++;
	return sum;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	int minn=1e18,miny=0;
	for(int i=1;i<=n;i++) if(minn>a[i].x+a[i].y) minn=a[i].x+a[i].y,miny=a[i].y;
	vector<int> id; int sum=0;
	for(int i=1;i<=n;i++) if(a[i].x<minn) id.push_back(i),sum+=a[i].x;
	int tmp=0;
	if(sum>=m){
		int ans=0; sum=0;
		sort(id.begin(),id.end(),[&](int x,int y){return a[x].x<a[y].x;});
		for(auto i:id)
			if(sum+a[i].x<=m) sum+=a[i].x,ans++;
		tmp=ans;
	}
	sort(a+1,a+n+1,[](node x,node y){return x.x<y.x;});
	int cnt=m/minn; m-=cnt*minn; 
	int ans=0,now=m; ans=max(tmp,calc(now,cnt*2));
	for(int i=1;i<=200;i++){
		if(i&1) now+=miny;
		else now+=(minn-miny);
		if(cnt<=0 || now<=0) break;
		ans=max(ans,calc(now,cnt*2-i));
	}
	cout<<ans<<'\n';
	return 0;
} 
/*
4 6
1 10
1 10
1 10
3 3
*/
