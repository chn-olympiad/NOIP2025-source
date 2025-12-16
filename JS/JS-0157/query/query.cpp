#include<bits/stdc++.h>
using namespace std;
#define int long long

inline int read(){
	char c=getchar();
	int ans=0;
	int f=1;
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*f;
}

int n;
const int N=5e4+5;
int sum[N],a[N];
int q;

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	q=read();
	while(q--){
		int l,r;
		l=read();
		r=read();
		l--;
		r--;
		int ans=0;
		for(int i=1;i<=n;i++){
			int res=0;
			for(int k=l;k<=r;k++){
				int s1=max((int)(1),i-k);
				for(int j=s1;j+k<=n&&j<=i;j++){
					res=res+sum[j+k]-sum[j-1];
				}
			}
			ans=ans^res;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
