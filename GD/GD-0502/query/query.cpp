#include<bits/stdc++.h>
#define mod 998244353
#define ll long long
#define N 5005
using namespace std;
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
ll n,m,L,R,a[N],sum[N];
unsigned ll ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
	m=read();
	while(m--){
		L=read(),R=read(),ans=0;
		for(int p=1;p<=n;p++){
			ll k=LLONG_MIN;
			for(int len=L;len<=R;len++){
				int S=min(max(1ll,p-len+1ll),n-len+1ll);
				for(int i=S;i<=S+len-1;i++) k=max(k,sum[S+len-1]-sum[S-1]);
			}
			ans^=(p*k);
		}
		cout<<ans,putchar('\n');
	}
	return 0;
}
