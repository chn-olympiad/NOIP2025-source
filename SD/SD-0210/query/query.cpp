#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[50010],q,b[50010];
void write(unsigned long long x){
	if(x==0) return ;
	write(x/10);
	putchar(x%10+'0');
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) scanf("%lld",a+i);
	for(int i=1;i<=n;i++) a[i]+=a[i-1];
	scanf("%lld",&q);
	while(q--){
		int l,r;
		scanf("%lld%lld",&l,&r);
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			int anss=-5e9+7;
			for(int j=max(1ll,i-r);j<=i;j++){
				for(int k=l;k<=r;k++){
					int m=j+k-1;
					if(m<i) continue;
					anss=max(anss,a[m]-a[j-1]);
				}
			}
			if(anss==-5e9+7) anss=0;
			ans^=(unsigned long long)(i*anss);
		}
		if(ans!=0) write(ans);
		else putchar('0');
		putchar('\n');
	}
	return 0;
}
