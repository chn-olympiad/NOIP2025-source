#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef pair<int,int> PII;
const int N=5e4+5,mod=998244353;

int n,m,a[N];
LL jie[N],jiec[N],che[N];
PII b[N];

LL qp(LL x,LL y){
	LL res=1,i=x%mod;
	while(y){
		if(y&1) res=res*i%mod;
		i=i*i%mod;
		y>>=1;
	}
	return res;
}

LL c(LL x,LL y){
	if(x<y) return 0;
	return jie[x]*jiec[y]%mod*jiec[x-y]%mod;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int ccc,ttt;
	cin>>ccc>>ttt;
	jie[0]=jiec[0]=1;
	che[0]=1;
	for(int i=1;i<=50004;i++){
		jie[i]=jie[i-1]*i%mod;
		jiec[i]=qp(jie[i],mod-2);
		che[i]=che[i-1]*2%mod;
	}
	while(ttt--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]={a[i],i};
		}
		sort(a+1,a+1+n);
//		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//		cout<<endl;
//		for(int i=1;i<=n;i++) cout<<a[i]*2<<" ";
//		cout<<endl;
		LL res=che[n];
		for(int i=n,j=n-1;i;i--){
			while(j&&a[j]*2>a[i]) j--;
			if(m-2-n+i<0) break;
			int y=m-1;
			LL s=0;
			for(int k=j,x=j+1;~k;k--){
				while(a[k]+a[x]<a[i]){
					x++;
					s=(s+c(n-x,m-2-n+i))%mod;
//					cout<<s<<endl;
				}
				res=(res+mod-s*che[max(0,k-1)]%mod)%mod;
			}
//			cout<<res<<endl;
		}
		cout<<res<<endl;
	}
	return 0;
} 
/*
0 1
5 2
3 4 5 5 8
*/
