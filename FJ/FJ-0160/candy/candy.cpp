#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,cnt[100005],ans=0,minn=1e18,pre[100005],pos=0;
struct candy{
	int x,y;
} c[100005];
int calc(int x){
	return (x%minn>c[pos].x?x/minn*2+1:x/minn*2);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	int f=1;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		f&=(c[i].x==c[i].y);
	}
	sort(c+1,c+n+1,[](candy A,candy B){
		return A.x<B.x;
	});
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+c[i].x;
		if(minn>c[i].x+c[i].y) minn=c[i].x+c[i].y,pos=i;
	}
	for(int i=0;i<=n && m-pre[i]>=0;i++){
		ans=max(calc(m),max(i+calc(m-pre[i]),ans));
	}
	cout<<ans;
	return 0;
} 
