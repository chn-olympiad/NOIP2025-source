#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct node{
	int ji,ou,sum;
}a[100005];
bool cmp(node a,node b){
	return a.ji<b.ji;
}
int pre[100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int Minsum=1000000000000000001;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].ji,&a[i].ou);
		a[i].sum=a[i].ji+a[i].ou;
		Minsum=min(Minsum,a[i].sum);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+a[i].ji;
	}
	int ans=0;
	for(int i=0;i<=n;i++){
		int temp=0,tempm=m;
		tempm-=pre[i];
		temp+=(tempm/Minsum)*2;
		tempm%=Minsum;
		tempm+=pre[i];
		temp+=upper_bound(pre+1,pre+n+1,tempm)-(pre+1);
		ans=max(ans,temp);
	}
	printf("%lld",ans);
	return 0;
}
