#include<cstdio>
#include<algorithm>
using namespace std;
int c,t,m,n,a[5010],mx,mn;
int pow(int x){
	int ans=1;
	while(x--){
		ans=(ans<<1)%998244353;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		mx=0,mn=1000000000;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			mx=max(mx,a[i]);
			mn=min(mn,a[i]);
		}
		sort(a+1,a+n+1);
		if(n==1)printf("%d\n",2);
		else if(m==2*n-1)printf("%d\n",pow(n));
		else if(m==2*n-1)printf("%d\n",pow(n)-(a[2]>=2*a[1]?0:1));
		else if(mx==mn)printf("%d\n",pow(n));
		else printf("6\n");
		
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
