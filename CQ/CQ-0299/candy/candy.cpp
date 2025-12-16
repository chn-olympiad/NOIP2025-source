#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,b[100005],c[100005];
struct node{
	int x,y,add;
}a[100005];
bool cmp(node l,node r){
	if(l.add==r.add)return l.x<r.x;
	return l.add<r.add;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].add=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	int gs=m/a[1].add,sx=m%a[1].add,ans=(m/a[1].add)*2,answer=(m/a[1].add)*2;
//	cout<<a[1].add<<" "<<gs<<" "<<sx<<" "<<ans<<"\n";
	for(int i=1;i<=n;i++){
		b[i]=a[i].x;
	}
	sort(b+1,b+1+n);
//	for(int i=1;i<=n;i++){
//		cout<<b[i]<<' ';
//	}
//	cout<<'\n';
	b[n+1]=1e18;
	for(int i=1;i<=n;i+=2){
		if(sx>=b[i]){
			answer=max(answer,ans+1);
		}
		if(b[i]+b[i+1]<a[1].add && i+1<=n){
			if(sx<b[i]+b[i+1] && gs){
				sx+=a[1].add;
				gs--;
				ans-=2;
			}
			ans+=2;
			sx-=(b[i]+b[i+1]);
			answer=max(ans,answer);
		}
//		cout<<i<<" "<<a[1].add<<" "<<gs<<" "<<sx<<" "<<ans<<"\n";
	}
	cout<<answer;
	return 0;
}
/*
100pts
首先，xi==yi是最简单的
那考虑xi<=yi
对于这种情况，肯定是有周期的
但是如果你取了xi,那么又会变成xi>=yi
这个是不好做的 
但是我们可以发现
如果一个i和一个j
xi+yi<=xj+yj
这个肯定是最优的
但是大样例4把我们卡了
经过分析
我们设xi+yi是最小的（如果有多个最小，我们取xi最小） 
有时会有xi+yi>=xi+xj
所以我们要回退
但是yj就不可能取了
因为如果同时取了xj+yj
还不如取xi+yi; 
*/
