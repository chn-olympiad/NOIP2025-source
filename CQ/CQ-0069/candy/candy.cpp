#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll rd(){ll x=0;char ch=getchar();while(!isdigit(ch)) ch=getchar();while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();return x;}
const int N=1e5+10;
int n,id[N];
ll m,a[N],b[N];

bool cmp(int x,int y){
	if(a[x]+b[x]==a[y]+b[y]) return abs(a[x]-b[x])>abs(a[y]-b[y]);
	return a[x]+b[x]<a[y]+b[y];
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd(),m=rd();
	for(int i=1;i<=n;i++) a[i]=rd(),b[i]=rd(),id[i]=i;
	sort(id+1,id+n+1,cmp);
	ll s=a[id[1]]+b[id[1]],ans=0;
	vector<ll> p;
	for(int i=2;i<=n;i++) p.push_back(a[id[i]]);
	sort(p.begin(),p.end());
	for(int i=1;i<(int)p.size();i++) p[i]+=p[i-1];
	ll ch=m/s;
	ans=ch*2;
	for(int i=0;i<(int)p.size();i++){
		ll nw=m,res=0;
		if(nw<p[i]) continue;
		nw-=p[i],res+=i+1;
		ch=nw/s;nw%=s;
		res+=ch*2+(nw>=a[id[1]]);
		ans=max(ans,res);
	}
	printf("%lld",ans);
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

*/
