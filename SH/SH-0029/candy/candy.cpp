#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
ll read(){
	char c; ll f=1,ss=0;
	c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ss=ss*10+c-'0';
		c=getchar();
	}
	return f*ss;
}
ll n,m,lst,ans,ff;
double minn;
struct node{
	ll x,y,f;
	double ave; 
}a[N];
bool cmp(node p,node q){
	if(p.ave==q.ave) return p.y<q.y;
	return p.ave<q.ave;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(ll i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
	}
	for(ll i=1;i<=n;i++){
		a[i].ave=1.0*(a[i].x+a[i].y)/2;
	}
	sort(a+1,a+n+1,cmp);
	minn=a[1].ave;
	for(ll i=1;i<=n;i++){
		if(1.0*a[i].x<=minn){
			a[i].f=1;
			ans++; m-=a[i].x;
			lst=max(a[i].x,lst);
		}
	}
	ll tot=m/(a[1].x+a[1].y);
	ans+=tot*2;
	m-=tot*(a[1].x+a[1].y);
	for(ll i=1;i<=n;i++){
		if(a[i].f){
			if(m>=1.0*a[i].y){
				ff=1; break;
			}
		}
		else if(m>=1.0*a[i].x){
			ff=1; break;
		}
	}
	if(!ff&&(m+lst)>=(a[1].x+a[1].y)) ff=1;
	if(ff) ans++;
	cout<<ans;
	return 0;
} 
