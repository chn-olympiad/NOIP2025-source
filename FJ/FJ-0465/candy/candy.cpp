#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
const int INF=2e9;
typedef long long ll;
int read(){
	char ch=getchar();
	while(!isdigit(ch)) ch=getchar();
	int x=0;
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x;
}
struct Candy{
	int x,y;
} Cs[N];
int n,sx[N];
ll m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	int mn=INF;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&Cs[i].x,&Cs[i].y);
		mn=min(mn,Cs[i].x+Cs[i].y),sx[i]=Cs[i].x;
	}
	sort(sx+1,sx+n+1);
	ll ans=m/mn*2;
	for(int i=1;i<=n;i++){
		m-=sx[i];
		if(m<0) break;
		ans=max(ans,m/mn*2+i);
	}
	printf("%lld",ans);
	return 0;
}

