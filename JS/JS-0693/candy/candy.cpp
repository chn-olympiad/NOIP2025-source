#include <bits/stdc++.h>
using namespace std;
const int N=1e5+10;
const long long LOF=0x3f3f3f3f3f3f3f3f;
struct C{
	long long x,y;
}a[N];
bool cmp(C xx,C yy){
	return xx.x<yy.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m,ans=0;
	long long add=LOF;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		add=min(add,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n,cmp);
	long long f=0;
	a[0].x=a[0].y=0;
	for(int i=0;i<=n;i++){
		f+=a[i].x;
		ans=max(ans,i+((m-f)/add)*2);
	}
	printf("%lld",ans);
}
