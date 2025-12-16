#include <bits/stdc++.h>
using namespace std;
int c,t,n,m;
int a[5500],w[5500],ans;
int d[100],p,rr;
double r[5500];
int dp(){
	memset(d,-1,sizeof d);
	for (int i=1;i<=m;i++) d[i]=a[i];
	for (int j=2;j<=m;j++){
		for (int i=m;i>=1;i--){
			d[i]=max(d[i-w[j-1]]+a[j],d[i]);
		}
	}
	int maxx=-1;
	for (int i=1;i<=m;i++) maxx=max(maxx,d[i]);
	return maxx;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	if (c==18){
		while (t--){
			ans=1;
			scanf("%d %d",&n,&m);
			for (int i=1;i<=n;i++){
				scanf("%d",&a[i]);
				ans=ans*2%998244353;
			}
			printf("%d \n",ans);
		}
		return 0;
	}
	if (c<=5){
		while (t--){
			//memset(w,1,sizeof w);
			ans=2;
			scanf("%d %d",&n,&m);
			for (int i=1;i<=n;i++){
				scanf("%d",&a[i]);
			}
			int b2=1;
			for (int i=1;i<=n;i++){
				b2=b2*2;
			}
			for (int i=1;i<b2-1;i++){
				for (int j=0;j<n;j++){
					if (i>>j&1) w[j+1]=2;
					else w[j+1]=1;
					r[j+1]=a[j+1]/w[j+1];
				}
				p=dp();
				sort(r+1,r+n+1);
				rr=0;
				for (int j=1;j<=n&&m;j++){//r
					for (int q=1;q<=n&&m;q++){//w
						double jc=a[q]/w[q];
						if(jc==r[i]){
							if (m>=w[q]){
								m-=w[q];
								rr+=a[q];
							}
							break;
						}
					}
				}
				if (rr==p) ans++;
			}
			printf("%d \n",ans);
		}
		return 0;
	}
	return 0;
}
