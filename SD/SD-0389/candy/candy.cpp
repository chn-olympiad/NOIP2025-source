#include<bits/stdc++.h>
#define LL long long
#define P pair<LL,LL>
#define PP pair<LL,P>
using namespace std;
const int N=2e5;
LL n,m,m1,c1[N],c2[N],c[N],ans,c12[N],vis[N],cc[N];
priority_queue<PP,vector<PP>,greater<PP> > q; 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);m1=m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&c1[i],&c2[i]);
		c[i]=c1[i]+c2[i];
		cc[i]=c[i];
		q.push({c1[i],{c[i],i}});
	}
	sort(c+1,c+n+1);
	LL t;
	sort(c1+1,c1+1+n);
	LL mm=m1,ansm=0;
	ansm=mm/c[1]*2;
	for(int i=1;i<=n;i++){
		mm-=c1[i];
		LL su=mm/c[1]*2;
		su+=i;
		ansm=max(ansm,su);
	}
	printf("%lld",ansm);
	return 0;
} 
