#include<bits/stdc++.h>
using namespace std;
void fileIO(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
void fastIO(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
}
int n;
long long m,pre[100010],ans;
struct Price{
	long long x,y;
}prices[100010];
bool cmp1(Price a,Price b){
	if (a.x+a.y<b.x+b.y) return true;
	if (a.x+a.y>b.x+b.y) return false;
	if (a.x<b.x) return true;
	return false;
}
bool cmp2(Price a,Price b){
	if (a.x<b.x) return true;
	return false;
}
long long maxn(long long money,long long x,long long y){
	return (money/(x+y))*2+(money%(x+y)>=x);
}
int main(){
	fileIO();
	fastIO();
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>prices[i].x>>prices[i].y;
	}
	sort(prices+1,prices+n+1,cmp1);
	if (n>=2) sort(prices+2,prices+n+1,cmp2);
	ans=maxn(m,prices[1].x,prices[1].y);
	for (int i=2;i<=n;i++){
		pre[i]=pre[i-1]+prices[i].x;
		if (pre[i]>m) break;
		ans=max(ans,maxn(m-pre[i],prices[1].x,prices[1].y)+(i-1));
	}
	cout<<ans<<"\n";
	return 0;
}