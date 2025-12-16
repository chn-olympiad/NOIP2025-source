#include<bits/stdc++.h>
#define ll long long
#define sdn cout
#include<ctime>
using namespace std;

const int N = 1e5 + 10;
ll ans,m,n,cnt,vis[N];
struct node{
	ll x,y,id;
	bool operator <(const node &p)const{
		return x+y < p.x+p.y;
	}
}a[N];
struct eg{
	ll v,id;
	bool operator <(const eg &p)const{
		return v < p.v;
	}
}b[N];
int main(){
 	freopen("candy.in","r",stdin);
 	freopen("candy.out","w",stdout);
 	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m;
	for(int i = 1;i <= n;i ++){
		cin>>a[i].x>>a[i].y;a[i].id = i;
		if(a[i].x < a[i].y){
			b[++cnt].v = a[i].x;swap(a[i].x,a[i].y);b[cnt].id = i;
		}
		else  vis[i] = 1;
	}
	sort(b+1,b+1+cnt);
	sort(a+1,a+1+n);
	int p = 1;
	while(p <= cnt && m >= b[p].v && (double)b[p].v <= (double)(a[1].x+a[1].y)/2)  ans ++,vis[b[p].id] = 1,m -= b[p].v,p ++;
	ll t = a[1].x + a[1].y;
	if(!vis[1])  m -= a[1].y,ans ++,vis[1] = 1;
	ll q = m/t;
	m -= q*t;ans += q*2;
	//printf("rest:%lld %lld\n",t,m);
	for(int i = 1;i <= n;i ++){
		if(!vis[a[i].id] && a[i].x > a[i].y)  swap(a[i].x,a[i].y);
		if(a[i].x <= m)  m-=a[i].x,ans ++;
	}
	sdn<<ans<<endl;
	return 0;
}
