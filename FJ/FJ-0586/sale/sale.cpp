#include<bits/stdc++.h>
using namespace std;
int od[5005];
long long dp[100005];
struct st{
	int old;
	int now;
	int num;
}a[5005];
bool o(st x,st y){
	long long xx=x.old*y.now;
	long long yy=y.old*x.now;
	if(xx-yy){
		return xx>yy;
	}
	if(x.old-y.old){
		return x.old>y.old;
	}
	return x.num<y.num;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=0;i<n;i++){
			scanf("%d",&od[i]);
		}
		int ans=0;
		for(int p=0;p<(1<<n);p++){
			int pp=p;
			long long gd=0;
			for(int i=0;i<n;i++){
				a[i].old=od[i];
				a[i].now=(pp&1)+1;
				a[i].num=i;
				pp>>=1;
				for(int j=m;j;j--){
					if(j>=a[i].now){
						dp[j]=max(dp[j],dp[j-a[i].now]+a[i].old);
					}
				}
			}
			for(int i=0;i<=m;i++){
				gd=max(gd,dp[i]);
				dp[i]=0;
			}
			sort(a,a+n,o);
			int mm=m;
			long long s=0;
			for(int i=0;i<n;i++){
				if(mm>=a[i].now){
					mm-=a[i].now;
					s+=a[i].old;
				}
				if(mm==0){
					break;
				}
			}
			if(s==gd){
				ans++;
			}
		}
		printf("%d\n",ans);
	}
}
