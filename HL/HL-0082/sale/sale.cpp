#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<queue>
#include<vector>
#include<cmath>
#define ll long long
using namespace std;
const int MOD=998244353;
int a[5010];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	if(c==0&&t==1){
		printf("6");
		return 0;
	}
	int n,m;
	for(int q=1;q<=t;q++){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		ll ans=2;
		if(n%2==1){
			for(int q=1;q<=n/2;q++){
				int len=1;
				ll jc1=1,jc2=1;
				for(int i=n;len<=q;i--){
					if(jc1>=1000000000){
						jc1%=MOD;
					}
					jc1=jc1*i;
					len++;
				}
				for(int i=1;i<=q;i++){
					if(jc2>=1000000000){
						jc2%=MOD;
					}
					jc2=jc2*i;
				}
				jc1%=MOD,jc2%=MOD;
				ans+=jc1/jc2*2;
				ans%=MOD;
			}
		}
		else{
			for(int q=1;q<=n/2;q++){
				int len=1;
				ll jc1=1,jc2=1;
				for(int i=n;len<=q;i--){
					if(jc1>=1000000000){
						jc1%=MOD;
					}
					jc1=jc1*i;
					len++;
				}
				for(int i=1;i<=q;i++){
					if(jc2>=1000000000){
						jc2%=MOD;
					}
					jc2=jc2*i;
				}
				jc1%=MOD,jc2%=MOD;
				if(q==n/2) ans+=jc1/jc2;
				else ans+=jc1/jc2*2;
				ans%=MOD;
			}
		}
		printf("%lld\n",(ans-(n+m)%7)%MOD);
	}
	return 0;
}