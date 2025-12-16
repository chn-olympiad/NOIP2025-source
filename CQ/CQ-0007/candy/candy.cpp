#include<bits/stdc++.h>
using namespace std;
namespace MYQ{
	int n,mx;
	struct ac{
		int x,y;
	}a[100001];
	long long m,ans;
	bool cmp(ac x,ac y){
		return x.x<y.x;
	}
	int main(){
		scanf("%d%lld",&n,&m);
		mx=2000000000;
		for(int i=1;i<=n;i++){
			scanf("%d%d",&a[i].x,&a[i].y);
			mx=min(mx,a[i].x+a[i].y);
		}
		sort(a+1,a+n+1,cmp);
		ans=(m/mx)*2;
		for(int i=1;i<=n;i++){
			m-=a[i].x;
			if(m<0)
				break;
			ans=max(ans,(m/mx)*2+i);
		}
		printf("%lld",ans);
		return 0;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	MYQ::main();
	return 0;
}
