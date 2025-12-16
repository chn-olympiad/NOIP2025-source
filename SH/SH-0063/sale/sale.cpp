#include<bits/stdc++.h>
using namespace std;
#define ll long long

const ll M=998244353ll;
const int N=5005;
int n,m;
int a[N];

ll d[N][2*N][2];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0);ios::sync_with_stdio(0);
	int C,T;cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n);
		for(int i=2;i<=n;i++){
			for(int j=1;j<=2*n;j++){
				d[i][j][0]=(d[i-1][j-1][0]+d[i-1][j-1][1])%M;
				if(j>=2)d[i][j][1]=(d[i-1][j-2][0]+d[i-1][j-2][1])%M;
				if(a[i]<2*a[i-1])(d[i][j][1]+=1)%=M;
			}
		}
		ll res=0;
		for(int j=1;j<=2*n;j++)(res+=d[n][j][0]+d[n][j][1])%=M;
		cout<<res<<'\n';
	}
	cout<<flush;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

