#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int n;
ll m;
struct node{
	int x,y;
	bool operator <(const node &b) const{return x<b.x;}
}ns[100010];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d%d",&ns[i].x,&ns[i].y);
	int minv=2e9;
	for(int i=1;i<=n;i++) minv=min(minv,ns[i].x+ns[i].y);
	sort(ns+1,ns+1+n);
	ll ans=0;
	for(int i=0;i<=n;i++){
		m-=ns[i].x;
		ans=max(ans,i+(m/minv)*2);
		if(m<0) break;
	}
	printf("%lld\n",ans);
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
