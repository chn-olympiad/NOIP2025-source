#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+10;
struct node{
	ll l,r,maxx;
}k[N];
ll n,q,a[N],l[N],r[N],sum[N],ans,sumn[N],d,;
queue<ll> heap;
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')
			f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(ll i=1;i<=n;i++){
		a[i]=read();
	}
	q=read();
	for(ll i=1;i<=q;i++){
		l[i]=read();
		r[i]=read();
	}
	for(ll i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	for(ll i=1;i<=n;i++){
		k[i].l=i;
		k[i].r=i+l[i]-1;
		k[i].maxx=sum[k[i].r]-sum[k[i].l-1];
		if(heap.empty()){
			heap.push(i);
			
		}
	}
	return 0;
}
