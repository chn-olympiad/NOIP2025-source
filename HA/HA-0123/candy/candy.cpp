#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,ans,sum;
struct ed{
	ll x,y,z;
}e[100010];
bool cmp1(ed a,ed b){
	return a.z<b.z;
}
bool cmp2(ed a,ed b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >>n >>m;
	for(int i=1;i<=n;i++){
		cin >>e[i].x >>e[i].y;
		e[i].z=e[i].x+e[i].y;
	}
	sort(e+1,e+1+n,cmp1);
	ans=sum=(m/e[1].z)*2;
	m%=e[1].z;
	int x=e[1].x,y=e[1].y,q=1;
	sort(e+1,e+1+n,cmp2);
	if(e[1].x==x){
		if(m>x) ans++;
		cout <<ans;
		return 0;
	}
	for(int i=1;i<=n;i++){
		while(m<e[i].x){
			if(q%2==0){
				q++;
				sum--;
				m+=y;
			}else{
				q++;
				sum--;
				m+=x;
			}
		}
		m-=e[i].x;
		sum++;
		ans=max(ans,sum);
	}
	cout <<ans;
	return 0;
}
//9:15 T1基本是没问题了
//9:30 T2样例7答案出乱码什么玩意？
//10:15 T2暴力炸了，尝试拿T3 m=2的情况 
//10:40 T3T4特例都拿不了，我是FVV，继续啃T2暴力
//11:30 T2暴力搓不出来，先拿个5分吧
//12:00 T3特例A似乎解决了，8分
//12:30 maybe 100+5+8+0=113? 
//12:55 113(估)，燃尽了 
