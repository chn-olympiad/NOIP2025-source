#include<bits/stdc++.h>
#define int long long
using namespace std;
int read();
const int mod=998244353;
int cc,t,n,m,a[5010],f[10010],s,c[5010][5010],bit[5010];
bool cmp(int x,int y){
	return x>y;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cc>>t;
	c[0][0]=1;
	for(int i=1;i<=5000;i++){
		c[i][0]=1;
		for(int j=1;j<=5000;j++){
			c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
		}
	}
	bit[0]=1;
	for(int i=1;i<=5000;i++){
		bit[i]=bit[i-1]*2%mod;
	}
	while(t--){
		cin>>n>>m;
		for(int i=0;i<n;i++){
			a[i]=read();
		}
		sort(a,a+n,cmp);
		s=0;
		f[0]=1;
		for(int i=1;i<=m;i++)f[i]=0;
		for(int i=0;i<n;i++){
			int k=n-1;int ff=0;
			for(int j=i+1;a[j]*2>a[i]&&j<n;j++){
				if(a[i]==a[j])continue;
				while(a[k]+a[j]<a[i]){
					k--;
				}
				for(int l=0;l<j-i;l++){
					if(m-2-l<0)break;
					s+=f[m-2-l]*c[j-i-1][l]%mod*bit[n-1-k];
					s%=mod;
				}
			}
			for(int j=m;j>1;j--){
				f[j]=(f[j-1]+f[j-2])%mod;
			}
			f[1]=f[0];
			f[0]=0;
		}
		cout<<((bit[n]-s)%mod+mod)%mod<<endl;
	}
	return 0;
}
int read(){
	int ret=0,sg=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')sg=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ret=ret*10+c-'0';
		c=getchar();
	}
	return ret;
}
