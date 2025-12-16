#include<bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f
#define infll 0x3f3f3f3f3f3f3f3f
#define ulp(i,a,b) for(int i=a;i<=b;++i)
#define dlp(i,a,b) for(int i=a;i>=b;--i)
#define pb push_back
#define pii pair<int,int>
#define fir first
#define sec second
#define loebit(x) (x&-x)
inline int read() {
	char c=getchar();
	bool f=0;
	int num=0;
	while(!isdigit(c)) {
		if(c=='-')f=1;
		c=getchar();
	}
	while(isdigit(c)) {
		num=(num<<3)+(num<<1)+(c^48);
		c=getchar();
	}
	return f?-num:num;
}
inline ll readll() {
	char c=getchar();
	bool f=0;
	ll num=0;
	while(!isdigit(c)) {
		if(c=='-')f=1;
		c=getchar();
	}
	while(isdigit(c)) {
		num=(num<<3)+(num<<1)+(c^48);
		c=getchar();
	}
	return f?-num:num;
}
inline void write(int x) {
	if(x<0)putchar('-'),x=-x;
	int stk[50],top=0;
	do {
		stk[++top]=x%10;
		x/=10;
	} while(x);
	while(top)putchar('0'+stk[top--]);
}
inline void write(ll x) {
	if(x<0)putchar('-'),x=-x;
	int stk[50],top=0;
	do {
		stk[++top]=x%10;
		x/=10;
	} while(x);
	while(top)putchar('0'+stk[top--]);
}
using namespace std;
#define N 100005
ll n;
ll m;
struct candies {
	ll a,b;
} c[N];
vector<ll> good;
ll frt;
ll ans=0;
ll id=1;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//freopen("candy.in","r",stdin);
	//freopen("candy.out","w",stdout);
	n=readll(),m=readll();
	ulp(i,1,n){
		c[i].a=readll();
		c[i].b=readll();
	}
	sort(c+1,c+n+1,[&](candies x,candies y) {
		if(x.a==y.a)return x.b<y.b;
		return x.a<y.a;
	});
	ll minn=c[1].a+c[1].b;
	ulp(i,2,n){
		if(c[id].a+c[id].b>c[i].a+c[i].b){
			id=i;
			minn=c[i].a+c[i].b;
		}
	}
	c[n+1]={infll,infll};
	ulp(i,1,n+1){
		if(i!=id)good.pb(i);
	} 
	ll o=0;
	for(;o<good.size();o+=2){
//	write(c[good[o]].a+c[good[o+1]].a),putchar('\n');
		if(c[good[o]].a+c[good[o+1]].a<c[id].a+c[id].b){
			
			if(m>=c[good[o]].a+c[good[o+1]].a)m-=c[good[o]].a+c[good[o+1]].a,ans+=2;
			else break;
		}
		else break;
	}
	//o：吃不上  
	//now 最优的组被挑出来了 
	//the rest 
	//write(m),putchar('\n');
	//write(c[id].a+c[id].b),putchar('\n');
	ll best_good=m/(c[id].a+c[id].b);
	m-=best_good*(c[id].a+c[id].b);
	ans+=best_good*2; 
//	if(!best_good){//一组都买不起了 找单个的 
//		if(c[id].a<=m||c[good[o]].a<=m)return write(ans+1),0;
//		//找不到 只能这样 
//		return write(ans),0;
//	}
	vector<ll> rest;
	ulp(i,o,good.size()-1)rest.pb(c[good[i]].a);
	rest.pb(c[id].a); 
	sort(rest.begin(),rest.end());
	for(ll num : rest){
		if(m>=num)m-=num,++ans;
		else return write(ans),0;
	}
	//1.+c[id].a 2.+c[o].a because 比 c[id].a+c[id].b更优秀的没有了 ，但是c[id].a+c[id].b放不下， 只能选一个了（目前a最小的）  
	write(ans); 
	//目前情况 ababababab aaaaaaaaa  
	return 0;
}
/*
//9:30 T1炸了
//10:00放弃挣扎 
//10:59 T2暴力 感觉没分
//调整 T2 memset 过多 sale3跑了1.4s 感觉少爷机能给我跑过去 等下调特殊性质
//吸氧能过 0.38s 预计25pts 
//11:05 先拍一下T1找错 
//T1暴力dp写完了  
//11：34

5 20
5 1
2 4
5 4
3 4
5 4 

//我的想法 ：3，2，4，2，4，2 
实际：       2，4，2，4，2，4，2 
还没调出来 心态不太好 喝口水压压惊 11:58
12:18
跳出来了 但是答案更离谱了
5 20
4 5
1 5
1 5
2 4
1 3
12:26 我靠原来是cmp写错了 
又错了 拍：

5 20
4 2
1 2
3 2
2 5
1 2
这下拍不出了 但是还是炸
TATATATATATAT 
12:45 我想我该检查一会 
 第一场noip byebye 
*/

