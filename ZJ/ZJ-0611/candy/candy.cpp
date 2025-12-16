#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pll pair<ll,ll>
#define se second
#define fir first
const int N=1e5+100;
ll read(){
	ll x=0,f=1;
	char s=getchar();
	while(!isdigit(s)){
		if(s=='-')f=-1;
		s=getchar();
	}
	while(isdigit(s)){
		x=(x<<3)+(x<<1)+(s^48);
		s=getchar();
	}
	return x*f;
}
struct node{
	int id;
	ll x,y;
	ll sum;
}n[N];
bool cmp1(node a,node b){
	return a.x<b.x;
}
bool cmp3(node a,node b){
	if(a.sum!=b.sum)
	return a.sum<b.sum;
	else return a.x<b.x;
}
bool vis[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll a,b;
	a=read(),b=read();
	for(int i=1;i<=a;i++){
		n[i].x=read();
		n[i].y=read();
		n[i].sum=n[i].x+n[i].y;
		n[i].id=i;
	}
	sort(n+1,n+a+1,cmp3);
	ll u=n[1].sum;
	int id=n[1].id;
	ll x=n[1].x;
	ll y=n[1].y;
	sort(n+1,n+a+1,cmp1);
	ll ans=b/u*2+(b%u>=x);
	ll t;
	ll s=0;
	bool p=0;
	for(int i=1;i<=a;i++){
		if(n[i].id==id)p=1;
		if(b>=n[i].x){
			s++;
			b-=n[i].x;
			if(!p)
			ans=max(ans,s+b/u*2+(b%u>=x));
			else ans=max(ans,s+b/u*2+(b%u>=y));
		}
	}
	cout<<ans;
	return 0;
}