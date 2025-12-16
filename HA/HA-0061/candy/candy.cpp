#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5,M=998244353;
inline ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
void write(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
struct node{
	ll x,y;
}a[N];
bool cmp(node n,node m){
	if(n.x!=m.x) return n.x<m.x;
	return n.y<m.y;
}
ll n,m;
ll ans;
ll minxy=INT_MAX,minx,miny;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	n=read();m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		if(a[i].x+a[i].y<minxy){
			minxy=a[i].x+a[i].y;
			minx=a[i].x;miny=a[i].y;
		}
	}
	ans=m/minxy*2;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m<a[i].x) break;
		m-=a[i].x;
		if(i+m/minxy*2>ans) ans=i+m/minxy*2; 
	}
	write(ans);
	return 0;
}

