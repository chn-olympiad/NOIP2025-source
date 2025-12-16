#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=998244353;
int t,n,m,c1,ans=0;
int a[11],c[11];
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	for(;ch>'9'||ch<'0';ch=getchar()) if(ch=='-') f=-1;
	for(;ch<='9'&&ch>='0';ch=getchar()) x=(x<<3)+(x<<1)+(ch^48);
	return x*f;
}
int bag(){
	int f[21];
	for(int i=1;i<=n;i++){
		for(int j=m;j>0;j--){
			f[j]=max(f[j],f[j+a[i]]+c[i]);
		}
	}
	return f[0];
}
bool check(){
	int b[11];
	int maxn=-1,maxx,sum=0;
	for(int i=1;i<=n;i++){
		b[i]=c[i]/a[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			if((b[i]==maxn&&c[i]>c[maxx])||b[i]>maxn){
				maxn=b[i];
				maxx=i;
			}
		}
		sum+=a[i];
		b[maxx]=0;
	}
	return sum==bag();
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c1=read();
	t=read();
	while(t--){
		n=read();
		m=read();
		for(int i=1;i<=n;i++){
			c[i]=read();
			a[i]=0;
		}
		int aaa=1<<n;
		for(int i=1;i<=aaa;i++){
			for(int j=n;j>0;j--){
				if(a[j]==0){
					a[j]++;
				}
				else{
					a[j]--;
					a[j-1]++;
				}
			}
			if(check()){
				ans++;
			}
			a[1]++;
		}
		printf("%lld\n",0);
		ans=0;
	}
	return 0;
}
