#include<bits/stdc++.h>
using namespace std;
#define llg long long
const int N=5e3+5,M=5e3;
const llg mod=998244353;


int n,m;
llg pre[M+5],inv[M+5],H[M+5];
llg a[N]; llg ans;
int g[M+5][M+5];
llg b[N],f[105][105];
struct num{
	int x,y,id;
}c[N];
bool cmp2(num u,num v){
	if(u.x*v.y==u.y*v.x){
		if(u.y==v.y) return u.id<v.id;
		else return u.y>v.y;
	}
	return u.x*v.y>u.y*v.x;
}

bool cmp(int x,int y){
	return x>y;
}
int move(int x,llg w){
	for(; a[x]>=w&&x<=n+1; x++);
	return x;
}
llg qpow(llg x,llg t){
	llg ret=1;
	for(int i=0; (1ll<<i)<=t; i++,x=x*x%mod)
		if((t>>i)&1) ret=ret*x%mod;
	return ret;
}
llg C(int x,int y){
	if(x==y) return 1;
	if(x>y||x<0) return 0;
	return pre[y]*inv[x]%mod*inv[y-x]%mod;
}
inline llg G(int x,int y){
	if(y<0) return 0;
	return g[x][min(y,x)];
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("sale11.in","r",stdin);
//	freopen("sale.out","w",stdout);
	int CC,T; cin>>CC>>T;
	
	pre[0]=1; for(int i=1; i<=M; i++) pre[i]=pre[i-1]*i%mod;
	inv[M]=qpow(pre[M],mod-2);
	for(int i=M; i; i--) inv[i-1]=inv[i]*i%mod;
	H[0]=1; for(int i=1; i<=M; i++) H[i]=H[i-1]*2%mod;
	
	//for(int i=1; i<=100; i++) cout<<pre[i]<<" "<<pre[i]*inv[i]%mod<<" "<<H[i]<<"\n";
	for(int i=0; i<=M; i++){ 
		g[i][0]=1; 
		for(int j=1; j<=i; j++)
			g[i][j]=(1ll*g[i][j-1]+C(j,i))%mod;
	} 
	while(T--){
		cin>>n>>m;
		for(int i=1; i<=n; i++) cin>>a[i];
		sort(a+1,a+n+1,cmp); 	a[n+1]=ans=0;
	//	for(int i=1; i<=n; i++) cout<<a[i]<<" "; cout<<"\n";
//		for(int i=0; i<(1<<n); i++){
//			for(int j=1; j<=n; j++)
//				b[j]=((i>>(j-1))&1)+1;
//			int cur=m,val=0;
//			for(int j=1; j<=n; j++){
//				c[j]={a[j],b[j],j};
//			}
//			sort(c+1,c+n+1,cmp2);
//			for(int j=1; j<=n; j++)	if(cur>=c[j].y){
//				cur-=c[j].y; val+=c[j].x;
//			}
//			memset(f,0,sizeof(f));
//			for(int j=1; j<=n; j++)
//				for(int k=b[j]; k<=m; k++){
//					f[j][k]=max(f[j-1][k-b[j]]+a[j],f[j-1][k]);
//				//	cout<<j<<" "<<k<<" "<<f[j][k]<<"\n";
//				}
//			if((val<f[n][m])) for(int j=1; j<=n; j++) cout<<b[j]; cout<<" "<<(val<f[n][m])<<"\n";
//		}
		for(int i=2,w=1; i<=n; i++){
			w=move(w,2*a[i]);
			for(int j=i+1,u=1; j<=n+1; j++){
				u=move(u,a[i]+a[j]+1);
				if(u>w) ans=((1ll*G(i-2,m-w-1)-G(i-2,m-u-1)+mod)%mod*H[n-j+(j==n+1)]+ans)%mod;
			}
		}
		cout<<(H[n]-ans+mod)%mod<<"\n";
	}
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
