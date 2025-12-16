#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+9;
struct candy{
	ll x,y;
}c[N],c2[N]; 
bool cmp(candy a,candy b){
	return a.x+a.y<b.x+b.y||(a.x+a.y==b.x+b.y&&abs(a.x-a.y)<abs(b.x-b.y));
}
bool cmp2(candy a,candy b){
	return a.x<b.x;
}
ll n,m,cnt=0,lst,mn=1e18;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>c[i].x>>c[i].y;
		c2[i].x=c[i].x;
		c2[i].y=c[i].y;
	}
	sort(c+1,c+1+n,cmp);
	sort(c2+1,c2+1+n,cmp2);
	ll num=c[1].x+c[1].y; 
	for(int i=1;i+1<=n;i+=2){
		//cout<<x[i]<<" "<<x[i+1]<<endl;
		if(c2[i].x+c2[i+1].x>m) break;
		if(c2[i].x+c2[i+1].x>num) break;
		cnt+=2;
		m-=(c2[i].x+c2[i+1].x);
		mn=min(mn,c2[i].y);
		mn=min(mn,c2[i+1].y);
		lst=i+1;
	}
	while(m>=num){
		m-=num;
		cnt+=2;
	}
	mn=min(mn,c2[lst+1].x);
	mn=min(mn,max(c[1].x,c[1].y));
	if(m>=mn) cnt++;
	//cout<<m<<" "<<x[lst+1]<<" "<<c[1].x<<" "<<c[1].y<<endl;
	cout<<cnt<<endl;
	return 0;
}
/*
T1 贪心 
限时 9：30分 
策略：买xi+yi最高的糖果
其余糖果选择性买一个
什么时候买一个？
x[j]<=(x[i]+y[i])>>1
最后一步选择有误 
hack:
4 13
1 999
2 999
3 
100 999

写挂了 
*/
