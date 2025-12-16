#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+15;
#define ll long long 

template<class T>
void read(T &x){
	x = 0;int f = 1;char c = getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x = (x<<3)+(x<<1)+(c^48);
		c = getchar();
	}
	x *= f;
}
struct node{
	ll x,y;
}a[N];
bool cmp(node X,node Y){
	return X.x < Y.x;
}
int n;
ll m,ans;
int id;
priority_queue<ll>q;
void solve2(){
	int flag = 0;
	for(int i = 1;i <= n;++i){
		if(a[i].x <= a[id].x){
			if(m < a[i].x)break;
			ans++;
			m -= a[i].x;
			flag = (i == id);
		}else if(a[i].x < a[id].y){
			q.push(-a[i].x);
		}
	}
	if(flag&&m>=a[id].y)m -= a[id].y,++ans;
	ans += (m/(a[id].x+a[id].y))*2;
	m %= a[id].x+a[id].y;
	q.push(-a[id].x);
	int v;
	while(q.size()){
		v = -q.top();
		q.pop();
		if(v <= m){
			m -= v;
			++ans; 
		}
	}
}
void solve1(){
	int flag = 0;
	for(int i = 1;i <= n;++i){
		if(a[i].x <= a[id].y && m >= a[i].x){
			m-=a[i].x;
			++ans;
			flag = (i==id);
		}else {
			q.push(-a[i].x);
		}
	}
	if(flag){
		if(a[id].y <= m){
			m-=a[id].y;
			++ans;
		}
	}
	int v1,v2;
	while(q.size()>1){
		v1 = -q.top();q.pop();
		v2 = -q.top();q.pop();
		if(v1 + v2 > m)break;
		if(v1 + v2 < a[id].x+a[id].y){
			m -= v1+v2;
			ans += 2;
		}else {
			q.push(-v1);
			q.push(-v2);
			break;
		}
	}
	ans += (m/(a[id].x+a[id].y))*2;
	m %= a[id].x+a[id].y;
	while(q.size()){
		v1 = -q.top();q.pop();
		if(v1 <= m){
			m-=v1;
			ans++;
		}
	}
} 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	for(int i = 1;i <= n;++i){
		read(a[i].x),read(a[i].y);
	}
	ll minx = 1e11;
	sort(a+1,a+n+1,cmp);
	for(int i = 1;i <= n;++i){
		if(a[i].x+a[i].y<minx||(a[i].x+a[i].y==minx&&a[i].x<a[id].x)){minx = a[i].x+a[i].y,id = i;}
	}
	if(a[id].x >= a[id].y)solve1();
	else solve2();
	printf("%lld",ans);
	return 0;
} 
