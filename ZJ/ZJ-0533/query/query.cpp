#include<bits/stdc++.h>
#define int __int128
using namespace std;
const int N=5e4+5,mod=((int)(1ll))<<64,inf=1e18;
int n,a[N],q,s[N];

int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10+48);
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}
	q=read();
	while(q--){
		int L=read(),R=read(),ans=0;
		for(int i=1;i<=n;i++){
			int k=-mod;
			for(int len=L;len<=R;len++){
				for(int j=1;j<=n-len+1;j++){
					if(j<=i&&i<=j+len-1){
						k=max(k,s[j+len-1]-s[j-1]);
					}
				}
			}
			ans=(ans^((i*k%mod+mod)%mod))%mod;
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}
