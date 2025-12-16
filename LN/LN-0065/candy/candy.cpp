#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m,ans;
struct node{
	int a,b;
}a[N];
bool cmp(node x,node y){
	return x.a<y.a;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%lld%lld",&a[i].a,&a[i].b);
	int id=1;
	for(int i=1;i<=n;i++)
		if(a[id].a+a[id].b>a[i].a+a[i].b)
			id=i;
	int mi=a[id].a+a[id].b;
	ans=m/mi*2;
	m=m%mi;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m>=a[i].a) m-=a[i].a,ans++;
		else if(i!=n&&a[i].a+a[i+1].a<mi) m+=(mi-a[i].a-a[i+1].a),i++;
	}
	
	printf("%lld",ans);
	return 0;
}

