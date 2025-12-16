#include<bits/stdc++.h>
using namespace std;
long long int n,m,a[100005],b[100005],c[100005],ans,sum;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i],&b[i]);
		c[i]=a[i]+b[i];
	}
	sort(c+1,c+1+n);
	sort(a+1,a+1+n);
	for(int i=0;i<=n;i++){
		sum+=a[i];
		ans=max(ans,((m-sum)/c[1])*2+i);
	}
	printf("%lld",ans);
}

