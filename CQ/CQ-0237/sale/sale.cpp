#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
int n,m;
int a[5010];
int w[15];
int p[15];
ll f[15][30];
bool cmp(int x,int y){
	if(1LL*a[x]*w[y]!=1LL*a[y]*w[x])return 1LL*a[x]*w[y]>1LL*a[y]*w[x];
	return a[x]>a[y];
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(n<=10){
		int res=0;
		for(int s=0;s<(1<<n);s++){
			for(int i=0;i<n;i++){
				if((s>>i)&1)w[i+1]=1;
				else w[i+1]=2;
			}
			for(int i=1;i<=n;i++){
				p[i]=i;
			}
			sort(p+1,p+n+1,cmp);
			ll rs=0;
			int rm=m;
			for(int i=1;i<=n;i++){
				int id=p[i];
				if(rm>=w[id]){
					rm-=w[id];
					rs+=a[id];
				}
			}
			for(int i=0;i<=n;i++){
				for(int j=0;j<=m;j++){
					if(i!=0)f[i][j]=-0x3f3f3f3f3f3f3f3f;
					else f[i][j]=0;
				}
			}
			for(int i=1;i<=n;i++){
				for(int j=0;j<=m;j++){
					f[i][j]=f[i-1][j];
					if(j>=w[i])f[i][j]=max(f[i][j],f[i-1][j-w[i]]+a[i]);
				}
			}
			if(rs==f[n][m]){
				res++;
			} 
		}
		cout<<res<<"\n";
		return;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
