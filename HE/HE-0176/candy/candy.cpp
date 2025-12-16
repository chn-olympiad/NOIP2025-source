//t1
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+5,M=1e18+20;
ll n,m;
ll ans;
ll tot=0;
struct candy{
	int x,y;
}w[N];
bool cmpx(candy c1,candy c2){
	return c1.x<c2.x;
}
bool cmpall(candy c1,candy c2){
	return (c1.x+c1.y)<(c2.x+c2.y);
}
void buy(int i,ll &m2){
	ans++;
	m2-=w[i].x;
	swap(w[i].x,w[i].y);
//	printf("bought:%d rem:%lld\n",w[i].y,m);
}
void pt(){
	for(int i=1;i<=n;i++){
		printf("%d:%d %d\n",i,w[i].x,w[i].y);
	}
}
void workA(){
	sort(w+1,w+n+1,cmpx);
	ans=m/w[1].x;
	cout<<ans;
}
void work1(){
	while(m>=w[1].x){
		buy(1,m);
	}
	cout<<ans;
}
void workB(){
	sort(w+1,w+n+1,cmpall);
	ans+=m/(w[1].x+w[1].y)*2;
	m%=(w[1].x+w[1].y);
	while(m>=w[1].x){
		buy(1,m);
	}
	cout<<ans;
}
ll maxXY=0,maxX=0;
void dfs(int u,ll rem,ll cnt){
	if(rem<0) return;
	if(rem==0){
		ans=max(ans,cnt);
		return;
	}
	if(u>n){
		ans=max(ans,cnt);
		return;
	}
//	printf("u:%d rem:%lld cnt:%lld\n",u,rem,cnt);
	
	for(int i=0;i/2*(w[u].x+w[u].y)+i%2*w[u].x<=rem;i++){
		dfs(u+1,rem-(i/2*(w[u].x+w[u].y)+i%2*w[u].x),cnt+i);
	}
	return;
}
void worksmall(){
	dfs(1,m,0);
	cout<<ans;
}
void work(){
	sort(w+1,w+n+1,cmpall);
	ll minXY=w[1].x+w[1].y;
//	pt();
	if(m>tot){
		
		ans+=(m-tot)/(w[1].x+w[1].y)*2;
		m-=ans/2*(w[1].x+w[1].y);
		if(m-tot>=w[1].x) buy(1,m);
	}//m压到tot以下 
//	cout<<m<<' '<<ans<<endl;
	//对于剩余m不足以全买一遍的情况：m<=sigma(n,i=1,w[i].x+w[i].y) 
	if(m>maxXY){
//		while(m-w[1].x>maxXY) buy(1,m);
		int t=(m-maxXY)/(w[1].x+w[1].y);
		ans+=t*2;
		m-=t*(w[1].x+w[1].y);
		if(m-maxXY>=w[1].x) buy(1,m);
	}
//	cout<<m<<' '<<ans<<endl;
	//现在钱不够买一整组，开始暴力搜刮 
//	dfs(1,m,ans);O(n^m)
	if(m>maxX){
		int t=(m-maxX)/(w[1].x+w[1].y);
		ans+=t*2;
		m-=t*(w[1].x+w[1].y);
	}
	
//	cout<<m<<' '<<ans<<endl;
	//现在贪心拿最小的x
	sort(w+1,w+n+1,cmpx);
	int i=1,flag=1;
	for(;i<=n&&w[i+1].x+w[i+2].x<minXY;i+=2){
		buy(i,m),buy(i+1,m);
	}
	for(;flag<=n;flag++){
		if(w[flag].x+w[flag].y==minXY) break;
	}
//	pt();
	int t=(m/(minXY));
	ans+=t*2;
	m-=t*minXY;
//	printf("flag:%d i:%d m:%lld\nw[flag]:%d\n",flag,i,m,w[flag].x);
	//剩余钱不足以买一套最便宜的糖，现在贪心拿i i+1 flag  i<i+1  
	while(m>=w[i].x&&w[i].x<=w[flag].x) buy(i++,m);
	if(m>=w[flag].x) buy(flag,m);
	if(m>=w[i].x) buy(i,m);
	
	cout<<ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	bool A=1,B=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>w[i].x>>w[i].y;
		if(A&&w[i].x!=w[i].y) A=0;
		if(B&&w[i].x<w[i].y) B=0;
		tot+=w[i].x+w[i].y;
		maxXY=max(maxXY,1ll*w[i].x+w[i].y);
		maxX=max(maxX,w[i].x*1ll);
	}
	if(A) workA();
	else if(n==1) work1();
	else if(B) workB();
	else if(n<=10) worksmall();
	else work();
	return 0;
} 
