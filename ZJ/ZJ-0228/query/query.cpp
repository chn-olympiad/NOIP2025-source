#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef unsigned long long ull;
const int N=50005;
int a[N],s[N];
int read(){
	int p=1,k=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') p=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return p*k;
}
ull quick_pow(int base,int p){
	int ans=1;
	while(p){
		if(p%2) ans=ans*base;
		base=base*base;
		p>>=1;
	}
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}
	int q=read();
	while(q--){
		int l=read(),r=read();
		ull ans=0;
		for(int i=1;i<=n;i++){
			int res=-1e9;
			for(int k=l;k<=r;k++){
				for(int p=max(i,k);p-k+1<=i&&p<=n;p++){
					res=max(res,s[p]-s[p-k]);
				}
			}
			int r=res*i;
			ull t=r;
			//printf("%lld %llu\n",res,t);
			ans=ans^r;
		}
		printf("%llu\n",ans);
	}
	return 0;
}