#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5010,P=998244353;
const long long INF=0x3f3f3f3f,INFLL=0x3f3f3f3f3f3f3f3fll;
int c,T,n,m,ans,a[MAXN],p2[MAXN],CC[MAXN][MAXN];
bool cmp(int a,int b){
	return a>b;
}
int C(int n,int m){
	if(n<0||m<0||n<m) return 0;
	return CC[n][m];
}
int calc(int x,int y){
	int res=C(y-2,m-x-1);
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cin.tie(0);
	CC[0][0]=p2[0]=1;
	for(int i=1;i<=5005;i++){
		CC[i][0]=1,p2[i]=p2[i-1]*2%P;
		for(int j=1;j<=i;j++){
			CC[i][j]=(CC[i-1][j]+CC[i-1][j-1])%P;
		}
	}
	cin>>c>>T;
	while(T--){
		cin>>n>>m,ans=p2[n];
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1,cmp),a[n+1]=0;
		for(int x=1;x<=n;x++){
			for(int y=x+1,z=n+1;y<=n;y++){
				if(2*a[y]<=a[x]) break; 
				if(a[x]==a[y]) continue;
				while(a[y]+a[z]<a[x]) z--;
				z++;
				ans=(ans-p2[n-z+1]*calc(x,y)%P+P)%P;
			}
		}
		ans=(ans%P+P)%P;
		cout<<ans<<"\n";
	}
	return 0;
}
