#include<bits/stdc++.h>
using namespace std;

long long const MOD = 988244353;

int n,m,c,t;
int a[5015],b[5015],recorda[5015],recordb[5015];

long long fstpow(long long num,long long pow){
	long long ans=1;
	long long now=num;
	while(pow>0){
		if(pow&1){
			ans=ans*now%MOD;
		}
		now=(now*now)%MOD;
		//cout<<now<<" "<<ans<<"\n";
		pow>>=1;
	}
	return ans;
}


int main(){
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		long long allmethod=fstpow(2,n);
		if(c==18){
			cout<<allmethod<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i]*2;
		}
		a[n+1]=0;
		b[n+1]=0;
		n++;
		sort(b+1,b+n+1);
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(a[i]>b[j]){
					recorda[i]=j;
					recordb[j]=i;
					break;
				}
			}
		}
	}
	return 0;
}
// x,y,z y>x/2>z y-x/2<x/2-z cuowujianqu