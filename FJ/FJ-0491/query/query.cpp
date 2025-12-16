#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll N=5e4+25,inf=-(1e15+7);
ll n,q,a[N],sum[N],L[1033],R[1033],st[N][18],lg[N];
ull k[N];
ll read(){
	ll x=0,neg=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') neg=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	return x*neg;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	q=read();
	lg[0]=lg[1]=0;
	for(int i=2;i<=50000;i++){
		lg[i]=lg[i>>1]+1;
	}
	for(int o=1;o<=q;o++){
		memset(st,-0x3f,sizeof st);
		L[o]=read(),R[o]=read();
		for(int len=L[o];len<=R[o];len++){
			ll k=lg[len];
			for(int i=1;i<=n-len+1;i++){
				ll j=i+len-1;
				ll cur=sum[j]-sum[i-1];
				st[i][k]=max(st[i][k],cur);
				st[j-(1<<k)+1][k]=max(st[j-(1<<k)+1][k],cur);
			}
		}
		for(int j=lg[R[o]];j>=1;j--){
			int len=(1<<j);
			for(int i=1;i+len-1<=n;i++){
				st[i][j-1]=max(st[i][j-1],st[i][j]);
				st[i+len/2][j-1]=max(st[i+len/2][j-1],st[i][j]);
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++){
			ans=ans^(ull)(st[i][0]*i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
