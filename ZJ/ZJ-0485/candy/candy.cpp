#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
struct xx{
	int x,y;
}a[1000001];
int num,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n,[](xx a,xx b){
		return a.x+a.y<b.x+b.y;
	});
	num=a[1].x+a[1].y;
	sort(a+1,a+1+n,[](xx a,xx b){
		return a.x<b.x;
	});
//	for(int i=1;i<=n;i++){
//		if(num>a[i].x*2)m-=a[i].x,ans++,flag[i]=1;
//	}
//	ans+=2*(m/num);
//	m=m%num;
//	for(int i=1;i<=n;i++){
//		if(!flag[i]&&m-a[i].x>=0)m-=a[i].x,ans++;
//	}	
	int maxn=0;
	for(int i=1;i<=n;i++){
		ans=max(ans,maxn+2*(m/num));
		if(m-a[i].x>=0)m-=a[i].x,maxn++;
	}
	ans=max(ans,maxn+2*(m/num));
	printf("%lld",ans);
}
