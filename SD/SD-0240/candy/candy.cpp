#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+9;
const ll inf=1e18+9;
struct node{
	ll x,y;
}c[N];
bool cmp(node a,node b){
	if(a.x==b.x) return a.y<b.y;
	return a.x<b.x;
}
int n;
ll m;
ll xm,ym;
ll minn=inf;
ll t,ans,sum;
ll pre[N];
ll fr(){
	char c=getchar();
	ll x=0;
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9') x=(x<<3)+(x<<1)+c-'0',c=getchar();
	return x;
}
int erf(ll k){
	int l=1,r=n;
	int mid;
	while(l<=r){
		mid=(l+r)/2;
		if(k>=pre[mid]) l=mid+1;
		else r=mid-1;
	}
	return mid-1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=fr(),m=fr();
	for(int i=1;i<=n;i++) c[i]=(node){fr(),fr()},minn=min(c[i].x+c[i].y,minn);
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+c[i].x;
	t=m/minn;
	ans=t*2;
	for(int i=0;i<=t;i++){
		sum=(t-i)*2;
		int op=erf((m%minn)+i*minn);
		if(op<=i*2) break;
		ans=max(ans,sum+op);
	}
	printf("%lld",ans);
	return 0;
}

