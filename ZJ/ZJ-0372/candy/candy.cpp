#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 20;
struct node{
	int x,y,s,idx;
}a[N],b[N],c[N];
int cmp(node n1,node n2){
	if(n1.x != n2.x)
		return n1.x < n2.x;
	if(n1.y != n2.y)
		return n1.y < n2.y;
	return n1.idx < n2.idx;
}
int cmp1(node n1,node n2){
	if(n1.y != n2.y)
		return n1.y < n2.y;
	if(n1.x != n2.x)
		return n1.x < n2.x;
	return n1.idx < n2.idx;
}
int cmp2(node n1,node n2){
	if(n1.s != n2.s)
		return n1.s < n2.s;
	if(n1.x != n2.x)
		return n1.x < n2.x;
	return n1.idx < n2.idx;
}
int n;
int vis[N],ai[N],bi[N];
ll m;
ll solve(){
	memset(vis,0,sizeof(vis));
	int t = 0,t1 = 0;
	priority_queue<int,vector<int>,greater<int> > q,q1;
	ll m1 = m,x = 0;
	for(int i = 1;i <= n;i++)
		q.push(i);
	while(m1 >= t || m1 >= t1){
		if(q.empty())
			t = 0x3f3f3f3f;
		else
			t = a[q.top()].x;
		if(q1.empty())
			t1 = 0x3f3f3f3f;
		else
			t1 = b[q1.top()].y;
		if(min(t,t1) * 2 >= c[1].s)
			break;
		if(t < t1 || t == t1 && a[q.top()].y <= b[q1.top()].x){
			if(m1 < t)
				continue;
			m1 -= t;
			vis[a[q.top()].idx] = 1;
			q1.push(bi[a[q.top()].idx]);
			q.pop();
			x++;
		}
		else{
			if(m1 < t1)
				continue;
			m1 -= t1;
			vis[b[q1.top()].idx] = 0;
			q.push(ai[b[q1.top()].idx]);
			q1.pop();
			x++;
		}
	}
	if(vis[c[1].idx]){
		if(m1 < c[1].y)
			return x;
		m1 -= c[1].y;
		x++;
	}
	x += (m1 / c[1].s) * 2,m1 %= c[1].s;
	while(m1 >= t || m1 >= t1){
		if(q.empty())
			t = 0x3f3f3f3f;
		else
			t = a[q.top()].x;
		if(q1.empty())
			t1 = 0x3f3f3f3f;
		else
			t1 = b[q1.top()].y;
		if(min(t,t1) * 2 >= c[1].s)
			break;
		if(t < t1 || t == t1 && a[q.top()].y <= b[q1.top()].x){
			if(m1 < t)
				continue;
			m1 -= t;
			vis[a[q.top()].idx] = 1;
			q1.push(bi[a[q.top()].idx]);
			q.pop();
			x++;
		}
		else{
			if(m1 < t1)
				continue;
			m1 -= t1;
			vis[b[q1.top()].idx] = 0;
			q.push(ai[b[q1.top()].idx]);
			q1.pop();
			x++;
		}
	}
	return x;
}
ll solve1(){
	memset(vis,0,sizeof(vis));
	int t = 0,t1 = 0;
	priority_queue<int,vector<int>,greater<int> > q,q1;
	ll m1 = m,x = 0;
	for(int i = 1;i <= n;i++)
		q.push(i);
	while(m1 >= t || m1 >= t1){
		if(q.empty())
			t = 0x3f3f3f3f;
		else
			t = a[q.top()].x;
		if(q1.empty())
			t1 = 0x3f3f3f3f;
		else
			t1 = b[q1.top()].y;
		if(min(t,t1) * 2 >= c[1].s)
			break;
		if(t < t1 || t == t1 && a[q.top()].y <= b[q1.top()].x){
			if(m1 < t)
				continue;
			m1 -= t;
			vis[a[q.top()].idx] = 1;
			q1.push(bi[a[q.top()].idx]);
			q.pop();
			x++;
		}
		else{
			if(m1 < t1)
				continue;
			m1 -= t1;
			vis[b[q1.top()].idx] = 0;
			q.push(ai[b[q1.top()].idx]);
			q1.pop();
			x++;
		}
	}
	return x;
}
ll solve2(){
	memset(vis,0,sizeof(vis));
	int t = 0,t1 = 0;
	priority_queue<int,vector<int>,greater<int> > q,q1;
	ll m1 = m,x = 0;
	for(int i = 1;i <= n;i++)
		q.push(i);
	x += m1 / c[1].s * 2,m1 %= c[1].s;
	while(m1 >= t || m1 >= t1){
		if(q.empty())
			t = 0x3f3f3f3f;
		else
			t = a[q.top()].x;
		if(q1.empty())
			t1 = 0x3f3f3f3f;
		else
			t1 = b[q1.top()].y;
		if(min(t,t1) * 2 >= c[1].s)
			break;
		if(t < t1 || t == t1 && a[q.top()].y <= b[q1.top()].x){
			if(m1 < t)
				continue;
			m1 -= t;
			vis[a[q.top()].idx] = 1;
			q1.push(bi[a[q.top()].idx]);
			q.pop();
			x++;
		}
		else{
			if(m1 < t1)
				continue;
			m1 -= t1;
			vis[b[q1.top()].idx] = 0;
			q.push(ai[b[q1.top()].idx]);
			q1.pop();
			x++;
		}
	}
	return x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i = 1;i <= n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].s = a[i].x + a[i].y,a[i].idx = i;
		b[i] = a[i],c[i] = a[i];
	}
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp1);
	sort(c+1,c+n+1,cmp2);
	for(int i = 1;i <= n;i++)
		ai[a[i].idx] = i;
	for(int i = 1;i <= n;i++)
		bi[b[i].idx] = i;
	printf("%lld",max(solve(),max(solve1(),solve2())));
	return 0;
}
/*
4 8 33 16 40 83 1620
*/
/*
2 10
4 1
3 3
*/
/*
3 15
1 7
2 3
3 1
*/