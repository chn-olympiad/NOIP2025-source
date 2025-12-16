#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans,mod=998244353,T;
int c[5005][1005],a[5005],po[10004];
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f*=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x*=10;
		x+=ch-'0';
		ch=getchar();
	}
	return x*f;
}
int qpow(int x){
	if(po[x]) return po[x]%mod;
	if(x==0) return 1;
	if(x==1) return 2;
	if(x%2) return po[x]=qpow(x/2)*qpow(x/2)*2%mod;
	else return po[x]=qpow(x/2)*qpow(x/2)%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int x;
	cin>>x>>T;
//	cout<<qpow(x)<<' '<<qpow(T)<<' '<<qpow(300)<<'\n';
	for(int i=1;i<=5003;i++){
		for(int j=1;j<=10002;j++){
			c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
		}
	}
	po[0]=1;po[1]=2;
	while(T--){
		cin>>n>>m;
		int flag=1;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++){
			a[i]=read();
			a[i+n]=a[i]*1.0/2;
//			if(a[i]<=m) fl=0;
			if(i!=1&&a[i]!=a[i-1]) flag=0;
		}
		if(flag){
			cout<<qpow(n)%mod<<'\n';
			continue;
		}
		if(m<=n){
			cout<<qpow(n-m)%mod<<'\n';
		}
		else{
			ans=0;
			for(int i=1;i<=m-n;i++){
				ans+=c[n][i]%mod;
				ans%=mod;
			} 
			cout<<ans<<'\n';
		}
	}
	return 0;
/*
0 1
3 2
1 3 5
*/
}

