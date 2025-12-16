#include "bits/stdc++.h"
using namespace std;
#define int long long
struct node{
	int x,y;
}a[100001];
bool cmp(node x,node y){
	return x.x+x.y<y.x+y.y;
}
int n,m;
int b[100001],s[100001];
signed main(void){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%lld%lld",&a[i].x,&a[i].y),b[i]=a[i].x;
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++) s[i]=s[i-1]+b[i];
	int ans=0;
	for(int i=0;i<=n;i++){
		if(s[i]>m) break;
		ans=max(ans,i+((m-s[i])/(a[1].x+a[1].y))*2);
	}printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
}
