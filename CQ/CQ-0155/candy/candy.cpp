//太奇怪了，过了7没过6
//感觉像贪心，主要是我也想不出别的了
//我了个过阳历了
//666没过阳历3
//加了特判是过了 
//我敢保证我的做法不对，但是我就能过样例，我也造不出来啥数据了
//沃式沙博弈论
//I really hope that 334's data can be waterous.
//Especially as waterous as the examples.
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=100005;
ll n,m,ans;
struct candy{
	ll x,y,id;
}a[N];
bool cmp(candy aa,candy bb){
	return aa.x<bb.x;
}
bool cmp2(candy aa,candy bb){
	return aa.x+aa.y<bb.x+bb.y;
}
bool vis[N];
int main(){
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
	}
	sort(a+1,a+n+1,cmp2);
	ll rdx=a[1].x,rdy=a[1].y;
	ll stop=0;
	sort(a+1,a+n+1,cmp);
	for(ll i=1;i<=n;i+=2){
		if(m-a[i].x-a[i+1].x>=0&&a[i].x+a[i+1].x<rdx+rdy){//首先看看有没有能选两个，并且比那啥好的 
			ans+=2;
			m-=a[i].x;
			m-=a[i+1].x;
			vis[a[i].id]=1;
			vis[a[i+1].id]=1;
		}
		else{
			stop=i-1;
			break;
		}
	}
	//然后看看选那两个能选多少个 
	ll arr=m/(rdx+rdy);
	m-=arr*(rdx+rdy);
	ans+=arr*2;
	for(ll i=stop;i>=1;i--){//看看可不可以反悔，不加这个6过不了 
		if(m+a[i].x>rdx+rdy){
			ans++;
			m+=a[i].x;
			m-=rdx;
			m-=rdy;
			vis[a[i].id]=0;
		}
	}
	for(ll i=1;i<=n;i++){//最后跑一遍，不加这个3过不了 
		if(vis[a[i].id]==0&&m-a[i].x>=0){
			ans++;
			m-=a[i].x;
			vis[a[i].id]=1;
		}
	}
//	for(ll i=1;i<=n;i++)if(vis[a[i].id])cout<<a[i].x<<' '; 
	cout<<ans<<endl;
	return 0;
}
