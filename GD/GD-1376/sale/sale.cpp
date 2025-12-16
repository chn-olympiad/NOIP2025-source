#include <bits/stdc++.h>
using namespace std;
const int N=5010,nm=998244353;
long long c,t;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while (t--){
		long long ans=0;
		int n,m,a[N];
		int runa=1;
		scanf("%d%d",&n,&m);
		for (int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if (i>1&&a[i]!=a[i-1]) runa=0;
		}
		if (runa){
			ans=(long long)pow(2,n)%nm;
		}
		else{
			long long k=0;
			ans=1;
			sort(a+1,a+1+n);
			for (int i=n-1;i>0;i--){
				for (int j=i-1;j>0;j--){
					//cout<<a[i]<<endl<<a[j];
					if (a[i]*2>a[n]){//性价比大 
						if (a[i]+a[j]>=a[n]){//总和大 
						k++;
						}
					}
					else break;
				}
			}
			//cout<<k<<endl;
			int un=n;//update n
			while (un--){
				ans*=2;
				ans%=nm;
			}
			//printf("%lld\n",ans);
			ans=(ans/4*3+k)%nm;	
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
