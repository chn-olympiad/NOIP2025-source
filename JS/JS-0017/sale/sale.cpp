#include <bits/stdc++.h>
// #define int long long
using namespace std;
const int mod=998244353;
inline void add(int &i,int j){
	i+=j;
	if(i>=mod) i-=mod;
}
inline int addv(int i,int j){
	i+=j;
	if(i>=mod) i-=mod;
	return i;
}
int pw2[10005];
// int qp(int a,int b){
// 	int ans=1;
// 	while(b){
// 		if(b&1) (ans*=a)%=mod;
// 		(a*=a)%=mod;
// 		b>>=1;
// 	}
// 	return ans;
// }
// int fac[10005],inv[10005];
// void init(){
// 	fac[0]=1; for(int i=1;i<=10000;i++) fac[i]=fac[i-1]*i%mod;
// 	inv[10000]=qp(fac[10000],mod-2); for(int i=9999;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
// }
// int C(int i,int j){
// 	if(i<0||j<0||i<j) return 0;
// 	return fac[i]*inv[j]%mod*inv[i-j]%mod;
// }
int n,m,a[5005];
int f[5005][5005];
struct candy{
	int o,w,pos;
}b[10005];
bool cmp(candy x,candy y){
	if(x.o*y.w==x.w*y.o) return x.o>y.o;
	return x.o*y.w>x.w*y.o;
}
int pos1[5005],pos2[5005];
int pre1[10005],pre2[10005];
int calc(int i,int j){
	if(j<0) j=0;
	if(i<0||j<0||i<j) return 0;
	return f[i][j];
}
void solve(){
	cin>>n>>m; for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		b[i*2-1]={a[i],1,i};
		b[i*2]={a[i],2,i};
	}
	sort(b+1,b+(n<<1)+1,cmp);
	for(int i=1;i<=(n<<1);i++){
		if(b[i].w==1) pos1[b[i].pos]=i;
		else pos2[b[i].pos]=i;
		pre1[i]=pre1[i-1]+(b[i].w==1);
		pre2[i]=pre2[i-1]+(b[i].w==2);
		// cout<<b[i].o<<" "<<b[i].w<<" "<<b[i].pos<<"\n";
	}
	int ans=pw2[n];
	for(int i=1;i<=(n<<1);i++){
		if(b[i].w==1){
			int itx=i,minv=(n<<1|1),mcst=pre2[i-1],mp=pre1[i-1],ip=pos2[b[i].pos];
			for(int j=ip;j<=(n<<1);j++) pre2[j]--;
			int ct=0;
			// cout<<i<<"\n";
			for(int j=i+1;j<=(n<<1);j++){
				if(b[j].w==1){
					while(itx<(n<<1)&&b[itx+1].o*(1+(b[itx+1].w==1))>b[i].o+b[j].o) itx++;
					// cout<<i<<" "<<j<<" "<<itx<<" "<<minv<<" "<<mp<<"\n";
					if(minv<=itx){
						add(ans,mod-1ll*pw2[n-pre1[j]]*calc(mp,m+1-pre2[minv-1]-2*(pre2[itx]-pre2[minv-1])-1)%mod);
						add(ct,pw2[n-pre1[j]]);
						// add(ans,pw2[n-pre1[j]]*calc(mp,m+1-mcst-1)%mod);
					}
					else{
						add(ans,mod-1ll*pw2[n-pre1[j]]*calc(mp,m+1-pre2[itx]-1)%mod);
						add(ct,pw2[n-pre1[j]]);
						// add(ans,pw2[n-pre1[j]]*calc(mp,m+1-mcst-1)%mod);
					}
					minv=min(minv,pos2[b[j].pos]);
				}
			}
			while(itx<(n<<1)&&b[itx+1].o*(1+(b[itx+1].w==1))>b[i].o) itx++;
			// cout<<itx<<" "<<minv<<"\n";
			if(minv<=itx){
				add(ans,mod-calc(mp,m+1-pre2[minv-1]-2*(pre2[itx]-pre2[minv-1])-1));
				add(ct,1);
				// add(ans,calc(mp,m+1-mcst-1)%mod);
			}
			else{
				add(ans,mod-calc(mp,m+1-pre2[itx]-1));
				add(ct,1);
				// add(ans,calc(mp,m+1-mcst-1)%mod);
			}
			add(ans,1ll*ct*calc(mp,m+1-mcst-1)%mod);
			// cout<<ans<<"\n";
			for(int j=ip;j<=(n<<1);j++) pre2[j]++;
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	pw2[0]=1; for(int i=1;i<=10000;i++) pw2[i]=addv(pw2[i-1],pw2[i-1]);
	for(int i=0;i<=5000;i++) for(int j=f[i][0]=1;j<=i;j++) f[i][j]=addv(f[i-1][j],f[i-1][j-1]);
	for(int i=0;i<=5000;i++) for(int j=i-1;j>=0;j--) add(f[i][j],f[i][j+2]);
	// init();
	int c,T; cin>>c>>T;
	while(T--) solve();
	return 0;
}