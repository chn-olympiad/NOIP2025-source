#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[50005],q,k=0,ans=0,sum=0;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int asde=1;
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	scanf("%lld",&q);
	for(int i=1,L,R;i<=q;i++){
		k=ans=sum=0;
		scanf("%lld%lld",&L,&R);
		if(L==R){
			for(int i=1;i<=n;i++)sum^=i*a[i]%(int)pow(2,64);
			printf("%lld\n",sum);
		}else{
			for(int qwe=1;qwe<=n;qwe++){
				k=ans=0;
				for(int len=L;len<=R;len++)
					for(int l=1;l<=n;l++)
						for(int r=l+len-1;r<=n;r++)
							if(l<=qwe&&qwe<=r){
								ans=0;
								for(int asd=l;asd<=r;asd++)ans+=a[asd];
								k=max(k,ans);
							}
				sum^=i*k%(int)pow(2,64);
			}
			printf("%lld\n",sum);	
		}
		
	}
	return 0;
}