#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int c,T,n,m,a[N];
double w[3][N];
inline int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1) (res*=x)%=mod;
		(x*=x)%=mod,y>>=1;
	}
	return res;
}
struct node{
	int val,id,p;
}k[N];
inline bool cmp(node a,node b){
	return a.val>b.val;
}
inline void solve(){
	cin >> n >> m;
	for(int i=1;i<=n;i++) cin >> a[i];
	bool flag=1;
	for(int i=2;i<=n;i++){
		if(a[i]!=a[i-1]) {
			flag=0;
			break;
		}
	}
	if(m==2*n-1||m==1||flag==1){
		cout << ksm(2,n) << "\n";
		return ;
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) w[0][i]=a[i],w[1][i]=a[i]/2;
	if(n<=10){
		int ans=0;
		for(int t=0;t<(1<<n);t++){
			for(int i=1;i<=n;i++) k[i].val=w[(t>>(i-1))&1][i],k[i].id=(t>>(i-1))&1,k[i].p=i;
			sort(k+1,k+n+1,cmp);
			int t0=0,t1=0,t2=0,f=1;
			for(int i=1;i<=n;i++){
				if(m>2) m-=k[i].id;
				if(m==2){
					if(k[i].id==2) {
						break;
					}else{
						int g=k[i].p;
						t0=a[g];
						m-=1;
					}
				}else{
					if(k[i].id==2&&!t1){
						int g=k[i].p;
						t1=a[g];
					}else{
						if(!t1) break;
						else{
							int g=k[i].p;
							t2=a[g];
							break;
						}
					}
				}
			}
			if(t0+t2<t1) f=0;
			if(f) ans+=1;
		}
		cout << ans << "\n";
	}
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
