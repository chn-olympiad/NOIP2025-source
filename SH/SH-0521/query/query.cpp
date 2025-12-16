#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
	return x*f;
}
//暴力,运行速度疑似有点过于《快》了,成功通过0个样例  
int n,a[50005],q,s[50005]; 
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	unsigned long long k=1;
	for(int i=1;i<=64;i++)k*=2;
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}
	q=read();
	while(q--){
		int x=read(),y=read();
		int ans=0;
		for(int i=1;i<=n;i++){
			int ma=-1e18;
			for(int len=x;len<=y;len++){
				for(int l=max(1ll,i-len+1);l<=min(n-len+1,i);l++){
					int r=l+len-1;
					ma=max(ma,s[r]-s[l-1]);
				}
			}
			ans=ans^(ma*i);
		}
		if(ans<0)cout<<ans+k<<"\n";
		else cout<<ans<<"\n";
	}
	return 0;
}

