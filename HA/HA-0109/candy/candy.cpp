#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=1e5+10;
ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(c<48||c>57){
		if(c==45) f=-1;
		c=getchar();
	}
	while(c>=48&&c<=57){
		x=(x<<1)+(x<<3)+c-48;
		c=getchar();
	}
	return f*x;
}
ll n,m;
struct node{
	ll x,y;
	ll sum,id;
	bool vis; 
}s[N];
bool cmp1(node a,node b){
	return a.sum<b.sum;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
ll now,cnt;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		s[i].x=read();
		s[i].y=read();
		s[i].sum=s[i].x+s[i].y;
		s[i].id=i;
	}
	sort(s+1,s+n+1,cmp1);
	ll maxn=s[1].sum,id=s[1].id;
	sort(s+1,s+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(s[i].x>=maxn/2) break;
		if(s[i].id==id) continue;
		if(now+s[i].x>m) break;
		s[i].vis=1;
		now+=s[i].x;
		cnt++;
	}
	sort(s+1,s+n+1,cmp1);
	ll t=m-now;
	t/=s[1].sum;
	now+=s[1].sum*t;
	cnt+=2*t;
	if(now<m){
		sort(s+1,s+n+1,cmp2);
		for(int i=1;i<=n;i++){
			if(now+s[i].x>m) break;
			if(s[i].vis) continue;
			now+=s[i].x;
			cnt++;
		}
	}
	printf("%lld",cnt);
	return 0;
}
