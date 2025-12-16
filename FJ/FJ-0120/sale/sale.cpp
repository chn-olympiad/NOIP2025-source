#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,P=998244353;
long long a[N],c2[N],jc[N],njc[N],l[N];
long long qpow(long long x,long long y){
	x%=P;
	if(y==0){
		return 1;
	}
	if(y==1){
		return x;
	}
	long long z=qpow(x,y>>1);
	z*=z;
	z%=P;
	if(y&1){
		z*=x;
		z%=P;
	}
	return z;
}
long long C(long long x,long long y){
	if(y>x){
		return 0;
	}
	if(y<0){
		return 0;
	}
	return ((jc[x]*njc[x-y])%P*njc[y])%P;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int id,T;
	cin>>id>>T;
	c2[0]=1;
	jc[0]=1;
	njc[0]=1;
	for(int i=1;i<=N-5;i++){
		c2[i]=c2[i-1]*2;
		c2[i]%=P;
		jc[i]=jc[i-1]*i;
		jc[i]%=P;
		njc[i]=qpow(jc[i],P-2);
	}
	while(T--){
		long long n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		long long tot=0;
		for(int i=n;i>=1;i--){
			int tt=0;
			for(int j=i-1;j>=1;j--){
				if(a[j]*2>a[i]&&a[j]!=a[i]){
					while(tt+1<j&&a[tt+1]+a[j]<a[i]){
						tt++;
					}
					tot+=(c2[min(tt,j-1)]*C(n-j-1,m-(n-i)-2))%P;
				}
			}
		}
		long long fans=c2[n]-tot;
		fans%=P;
		fans+=P;
		fans%=P;
		cout<<fans<<'\n';
	}
	return 0;
}
