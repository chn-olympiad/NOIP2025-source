#include<bits/stdc++.h>
#define fo(i,x,y) for(register int i=(x);i<=(y);++i)
using namespace std;
const int N=100010;
int a[N],b[N],n;
long long maxn;
struct pr{
	int x,y;
	bool z;
};
bool operator<(pr x,pr y){
	return x.x>y.x;
}
priority_queue<pr>h;
void dg(int x,long long y,long long z){
	if(z+y<=maxn)
		return;
	if(x>n){
		maxn=max(maxn,z);
		return;
	}
	const long long w=(y/(a[x]+b[x])<<1)+(y%(a[x]+b[x])>=a[x]);
	fo(i,0,w)
		dg(x+1,y-(i>>1)*(a[x]+b[x]|0ll)-(i&1?a[x]:0),z+i);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int minn=2e9,t1=0;
	long long m,s,t2=0;
	cin>>n>>m;
	fo(i,1,n){
		cin>>a[i]>>b[i];
		minn=min(a[i]+b[i],minn);
		h.push({a[i],i,0});
	}
	if(n<11){
		dg(1,m,0);
		cout<<maxn;
		return 0;
	}
	do{
		pr x=h.top();
		h.pop();
		s=t2;
		t1++;
		t2+=x.x;
		h.push({x.z?a[x.y]:b[x.y],x.y,!x.z});
	}while(t2<=m&&t2<<1<1ll*t1*minn);
	cout<<max(((m-s)/minn<<1)+t1-1,t2>m?0:((m-t2)/minn<<1)+t1);
	return 0;
}
