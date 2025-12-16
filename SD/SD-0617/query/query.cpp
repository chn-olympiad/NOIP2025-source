#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std;
using ll=long long;
using i128=__int128;
using pii=pair<int,int>;
using ull=unsigned long long;
bool f1;
inline void read(int &a){
	a=0;register char c=getchar();bool ff=0;
	while(c<'0'||'9'<c){if(c=='-') ff=1;c=getchar();}
	while('0'<=c&&c<='9'){a=(a<<3)+(a<<1)+(c^48);c=getchar();}
	if(ff) a=-a;
}
namespace SHEEP{
	const int N=5e4+5;
	int n,a[N],q,l[N],r[N];
	ll sum[N],ww[N];
	int qq[N],h,t;
	ll st[N][35][7],lg[35]; 
	void solve1(){
		sum[0]=1;for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=q;i++){
			h=-1;t=0;ull ans=0;
			for(int j=1;j<=n;j++){
				if(t<=h&&qq[t]+l[i]<=j) t++;
				if(j+l[i]-1<=n){
					ww[j]=sum[j+l[i]-1]-sum[j-1];
					while(t<=h&&ww[qq[h]]<=ww[j]) h--;
					qq[++h]=j;
				}
				ans^=ww[qq[t]]*j;
			}
			printf("%llu\n",ans);
		}
	}
	void solve2(){
		sum[0]=1;for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=32;i++){
			h=-1;t=0;ww[qq[0]=0]=0;
			for(int j=1;j<=n;j++){
				if(t<=h&&qq[t]+i<=j) t++;
				if(j+i-1<=n){
					ww[j]=sum[j+i-1]-sum[j-1];
					while(t<=h&&ww[qq[h]]<=ww[j]) h--;
					qq[++h]=j;
				}
				st[j][i][0]=ww[qq[t]];
			}
		}
		lg[1]=0;for(int i=2;i<=32;i++) lg[i]=lg[i>>1]+1;
		for(int i=1;i<=n;i++) for(int k=1;k<7;k++) for(int j=1;j+(1<<k)-1<=32;j++){
			st[i][j][k]=max(st[i][j][k-1],st[i][j+(1<<(k-1))][k-1]);
		}
		for(int i=1;i<=q;i++){
			int s=lg[r[i]-l[i]+1];
			int p1=l[i],p2=r[i]-(1<<s)+1;
			ull ans=0;
			for(int j=1;j<=n;j++) ans^=max(st[j][p1][s],st[j][p2][s])*j;
			printf("%llu\n",ans);
		}
	}
	ll anss[3005][3005];
	int pid[N];
	vector<int> pp;
	void solve3(){
		sum[0]=1;for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		int mm=pp.size();
		for(int i=0;i<mm;i++) pid[pp[i]]=i+1;
		for(int i=1;i<=n;i++) if(pid[i]==0) pid[i]=pid[i-1];
		for(int i=1;i<=n;i++){
			h=-1;t=0;
			for(int j=1;j<=n;j++){
				if(t<=h&&qq[t]+i<=j) t++;
				if(j+i-1<=n){
					ww[j]=sum[j+i-1]-sum[j-1];
					while(t<=h&&ww[qq[h]]<=ww[j]) h--;
					qq[++h]=j;
				}
				anss[j][i]=ww[qq[t]];
			}
		}
		for(int i=1;i<=q;i++){
			ull ans=0;
			for(int j=1;j<=n;j++){
				ll x=anss[j][l[i]];
				for(int k=l[i]+1;k<=r[i];k++) x=max(x,anss[j][k]);
				ans^=x*j;
			}
			printf("%llu\n",ans);
		}
	}
	void solve(){
		read(n);for(int i=1;i<=n;i++) read(a[i]); 
		read(q);for(int i=1;i<=q;i++){read(l[i]);read(r[i]);}
		bool ff1=1;
		for(int i=1;i<=q;i++) if(l[i]!=r[i]) ff1=0;
		if(ff1){solve1();return ;}
		int maxr=0;
		for(int i=1;i<=q;i++) maxr=max(maxr,r[i]);
		if(maxr<=32){solve2();return ;}
		solve3();
	}
}
bool f2;
int main(){
//	int _=clock();
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int T=1;
//	read(T);
	while(T--) SHEEP::solve();
//	cerr<<((&f2)-(&f1))/1024.0/1024.0<<endl;
//	cerr<<clock()-_<<endl; 
	return 0;
}
