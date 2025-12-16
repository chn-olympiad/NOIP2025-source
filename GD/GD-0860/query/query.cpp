#include <bits/stdc++.h>
#define int __int128
#define FRE
using namespace std;
int read(){
	int t1=0,t2=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-')t2=-1;
		c=getchar();
	} while(c>='0' && c<='9')t1=t1*10+c-'0',c=getchar();
	return t1*t2;
}
void myout(int x){
	if(x<0)putchar('-'),myout(-x);
	if(x>9)myout(x/10),putchar(x%10+'0');
	else putchar(x+'0');
}
const int N=1e5;
int n,a[N],sum[N],ans[N],MOD;
signed main(){
	#ifdef FRE
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	#endif
	MOD=1;
	for(int i=1;i<=64;i++)MOD*=2;
	n=read();
	for(int i=1;i<=n;i++){a[i]=read();sum[i]=sum[i-1]+a[i];}
	int q;q=read();
	while(q--){
		memset(ans,0,sizeof ans);
		int L,R;L=read();R=read();
		for(int i=1;i<=n;i++){
			for(int l=i;l>=1;l--){
				for(int r=i;r<=n;r++){
					if(r-l+1<L||r-l+1>R)continue;
					ans[i]=max(ans[i],sum[r]-sum[l-1]);
				}
			}
		}
		int out=(1*ans[1])%MOD;
		for(int i=2;i<=n;i++){
			out=(out^(i*ans[i])%MOD);
		}
		myout(out);puts("");
	}
	return 0;
}

