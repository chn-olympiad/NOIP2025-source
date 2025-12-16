#include<cstdio>
#include<algorithm>
using namespace std;
long long m,ans,n,mn=2000000010,idx;
struct node{
	long long a,b,idx;
}a[100010];
bool cmp(node x,node y){
	return x.a<y.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].a,&a[i].b);
		mn=min(mn,a[i].a+a[i].b);
		a[i].idx=i;
	}
	sort(a,a+n,cmp);
	ans=m/mn*2;
	for(int i=1;i<=n;i++){
		a[i].a+=a[i-1].a;
		ans=max(ans,(m-a[i].a)/mn*2+i);
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
