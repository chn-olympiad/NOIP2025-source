#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5005;
int n,m,a[N];
int C[N][N],pw[N];
bool cmp(int x,int y){return x>y;}
int f(int a,int b){
	int x=a+b,y=m-2-a;
//	cout<<" ! "<<x<<" "<<y<<" "<<C[x][y]<<endl; 
	if(y<0||x<y) return 0;
	return C[x][y];
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	sort(a+1,a+n+1,cmp);a[n+1]=0;
	int ans=0;
	for(int i=1,j=1;i<=n;i++){
		while(j<n&&a[j+1]*2>a[i]) j++;
//		cout<<i<<" "<<j<<": "<<ans<<endl;
		for(int p=j,q=j+1;p>i;p--){
			while(q<=n&&a[p]+a[q]>=a[i]) q++;
			if(a[p]+a[q]<a[i]) ans=(ans+1ll*f(i-1,p-1-i)*pw[n+1-q])%mod;
//			cout<<i<<" "<<p<<" "<<q<<" "<<ans<<endl;
		}
	}
	ans=(pw[n]+mod-ans)%mod;
	printf("%d\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	n=5000;
	for(int i=0;i<=n;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++){
			C[i][j]=C[i-1][j]+C[i-1][j-1];
			C[i][j]-=(C[i][j]>=mod?mod:0);
		}
	}
	pw[0]=1;
	for(int i=1;i<=n;i++) pw[i]=pw[i-1]*2%mod;
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--) solve();
}
/*
0 1
3 2
5 3 1

0 1
5 5
483903342 335678433 251607302 241951671 241951671

0 1
5 8
441530574 385102324 274559302 220765287 220765287

0 1
5 2
569094884 314776864 314776864 284547442 254318020 
*/
