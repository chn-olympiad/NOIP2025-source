#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int n,m,a[5005],f[10005],inv[10005],pw[10005],d[5005][5005];
bool cmp(int x,int y){
	return x>y;
}
int p(int x,int y){
	int r=1;
	while (y){
		if (y & 1){
			r=r*x%mod; 
		}
		x=x*x%mod;
		y>>=1; 
	}
	return r;
}
int c(int x,int y){
	return f[x]*inv[y]%mod*inv[x-y]%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	f[0]=inv[0]=pw[0]=1;
	for (int i=1;i<=10000;i++){
		f[i]=f[i-1]*i%mod;
		pw[i]=pw[i-1]*2%mod;
		inv[i]=p(f[i],mod-2);
	}
	d[0][0]=1;
	for (int i=1;i<=5000;i++){
		d[i][0]=1;
		for (int j=1;j<=i;j++){
			d[i][j]=(d[i-1][j]+d[i-1][j-1])%mod;
		}
	}
	int __,_;
	cin>>__>>_;
	while (_--){
		cin>>n>>m;
		int fl=0;
		for (int i=1;i<=n;i++){
			cin>>a[i];
		}
		for (int i=2;i<=n;i++){
			if (a[i]!=a[i-1]){
				fl=1;
			}
		}
		int ans=p(2,n);
		m-=2;
		if (m<0 || !fl){
			cout<<ans<<endl;
			continue;
		}
		sort(a+1,a+n+1,cmp);
		int l=1;
		for (int i=1;i<=n;i++){
			int ct1=0,ct2=0;
			for (int j=i+1;j<=n && a[j]*2>a[i];j++){	
				while (ct1+1<j && a[ct1+1]>=a[j]*2){
					ct1++;
				}
//				cout<<a[ct1+1]<<" "<<a[j]*2<<endl;
				ct2=max(ct2,j+1);
				while (ct2<=n && a[j]+a[ct2]>=a[i]){
					ct2++;
				} 
				int rs=0;
				m-=i-ct1;
				for (int k=ct1;k<=ct1*2 && m-k>=0;k++){
					if (j-i-1>=m-k){
						rs=(rs+c(ct1,k-ct1)*c(j-i-1,m-k));
					}
				}
				m+=i-ct1; 
				if (a[j]+a[ct2]<a[i]){
					ans=(ans-rs*pw[n-ct2+1]%mod+mod)%mod;
				}
//				cout<<i<<" "<<j<<" "<<ct1<<" "<<ct2<<" "<<rs<<" "<<ans<<endl;
			}
		}
		cout<<ans<<endl;
		memset(a,0,sizeof(a));
	}
}
/*
0 1
3 2
1 3 5

0 1
5 2
314776864 314776864 569094884 254318020 284547442

0 1
5 5
483903342 335678433 251607302 241951671 241951671 
23

0 2
5 4
387883731 246265333 244638229 222404964 1627104 
5 2
569094884 314776864 314776864 284547442 254318020      

0 1
5 5
6 5 4 3 3

0 6
5 5
483903342 335678433 241951671 241951671 251607302
5 8
220765287 220765287 385102324 274559302 441530574
5 2
314776864 314776864 569094884 254318020 284547442
5 4
246265333 244638229 387883731 1627104 222404964
5 2
349819260 357654786 353737023 707474046 384461657
5 2
100496202 339731517 239235315 478470630 339731517
*/
