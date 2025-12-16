#include<bits/stdc++.h>
using namespace std;
int n;
long long m,u=1e18,v,w,k,cnt;
struct lmx{
	long long a,b;
}s[100002];
bool cmp(lmx x,lmx y){
	return x.a<y.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld%lld",&s[i].a,&s[i].b),u=min(u,s[i].a+s[i].b);
	sort(s+1,s+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(s[i].a<=u/2)k=s[i].a,v+=k,cnt++;
		else{w=s[i].a;break;}
	}
	printf("%lld",max(cnt+(m-v)/u*2+(w?(m-v)%u/w:0),cnt-1+(m-v+k)/u*2));
	return 0;
}
