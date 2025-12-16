#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,m,a[5114],ce[5114][5114],lpt,lt,rt,ps[5114];
ll an=1,qan;
bool cr=1;
const ll mod=998244353;
bool cmp(int a,int b){
	return a>b;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	ce[0][0]=1; ps[0]=1;
	for(int i=1;i<=5000;i++){
		ce[i][0]=1; ce[i][i]=1; ps[i]=(ps[i-1]*2)%mod;
		for(int j=1;j<i;j++) ce[i][j]=(ce[i-1][j-1]+ce[i-1][j])%mod;
	}
	for(int it=1;it<=t;it++){
		cin>>n>>m; an=ps[n]; cr=1;
		for(int i=1;i<=n;i++){
			cin>>a[i]; if(a[i]!=a[1]) cr=0;
		}
		if(cr||m==n*2-1){
			cout<<an<<"\n";
			continue;
		}
		sort(a+1,a+n+1,cmp); lpt=0;
		if(m==2){
		for(int i=2;i<n;i++){
			while(a[lpt+1]>=a[i]*2) lpt++;
			rt=i+1;
			for(int j=lpt+1;j<i;j++){
				if(j>m-1||j+lpt<m-1) continue;
				while(a[j]<=a[i]+a[rt]&&rt<=n) rt++;
				if(rt==n+1){
					an--;
					if(an<0) an+=mod;
					continue;
				}
				an-=(ce[lpt][m-1-j]*ps[n+1-rt])%mod;
				if(an<0) an+=mod;
			}
		} }else{
			for(int i=1;i<n;i++){
				for(int j=0;j<i;j++){
					an-=(ce[i-1][j]*ce[n-i][m-j-i])%mod;
					if(an<0) an+=mod;
				}
				
			}
			
		}
		cout<<an<<"\n";
	}
	return 0;
}
