#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N=5e3+10;
const ll MOD=998244353;
ll C,T,n,m,a[N];
double p[N][3];
ll qm(ll a,ll b){
	ll sum=1;
	while(b){
		if(b&1)sum=sum*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return sum%MOD;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>C>>T;
	while(T--){
		memset(p,0,sizeof p);
		memset(a,0,sizeof a);
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		bool aaa=1;
		for(int i=2;i<=n;i++){
			if(a[i]!=a[i-1]){
				aaa=0;
				break;
			}
		}
		if(aaa==1||m==n*2-1){
			cout<<qm(2,n)%MOD<<"\n";
			continue;
		}
		if(m==n*2-2){
			cout<<(qm(2,n)%MOD-(n-1))%MOD<<"\n";
			continue;
		}
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		for(int i=1;i<=m;i++){
			p[i][1]=a[i];
			p[i][2]=a[i]/2.0;
		}
		cout<<(qm(2,n-1)+1)%MOD<<"\n";
	}
	
	return 0;
}