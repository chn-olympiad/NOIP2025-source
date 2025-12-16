#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int mod=998244353,P=313,F=131;
int qp(int x,int n){
	int s=1;x%=mod;
	while(n){
		if(n&1) (s*=x)%=mod; 
		n>>=1,(x*=x)%=mod;
	}return s;
}
struct nd{double x;int y;};
void solve(){
	int n,m,ans=0;
	cin>>n>>m;
	vector<int> a(n+1),b(n+1);
	vector<nd> c(n+1);
	unordered_map<ull,int> s;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++){
			if((i>>(j-1))&1) b[j]=2;
			else b[j]=1;
			c[j].x=1.0*a[i]/b[j],c[j].y=j;
		}
		sort(c.begin()+1,c.end(),[&](nd x,nd y){return x.x==y.x?a[x.y]==a[y.y]?x.y<y.y:a[x.y]>a[y.y]:x.x>y.x;});
		ull p=0;
		for(int j=1;j<=n;j++) p=p*P+c[j].y*F+a[c[j].y]*b[c[j].y];
		if(s[p]) continue;
		s[p]=1;int o=m,mx=0;
		vector<int> f(m+1,1e9);
		for(int j=1;j<=n;j++){
			if(o>=b[c[j].y]) o-=b[c[j].y],mx+=a[c[j].y];
//			cout<<b[c[j].y]<<" "<<c[j].y<<" "; 
		}f[0]=0;
//		cout<<"\n";
		for(int j=1;j<=n;j++){
			for(int k=m;k>=b[c[j].y];k--){
				f[k]=max(f[k],f[k-b[c[j].y]]+a[c[j].y]);
			}
		}if(mx!=f[m]) ans++;
	}
cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--) solve();
	return 0;
}/*
0 1
3 2
1 3 5

*/
