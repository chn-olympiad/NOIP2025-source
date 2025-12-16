#include<bits/stdc++.h>
using namespace std;bool Mbe;
namespace MAOJUN{

typedef long long ll;typedef unsigned long long LL;
const int N=5e4+5;
int n,q,a[N];ll s[N];

const int B=250,M=256;
int v[N],ql,qr,qq[N];
int A[8][M][N];
int I[N],L[N],R[N];ll vl[N],vr[N],vb[M][M],vB[M];
ll Xs[M],Ns[M],tt[M];
inline void slv(int l,int r){
	memset(vl,0xc0,sizeof vl);memset(vr,0xc0,sizeof vr);
	ql=1;qr=0;
	for(int i=l;i<=n;i++){
		while(ql<=qr&&qq[ql]<=i-r)ql++;
		while(ql<=qr&&s[qq[qr]-1]>=s[i-l])qr--;
		qq[++qr]=i-l+1;
		vl[i]=s[i]-s[qq[ql]-1];
	}
	ql=1;qr=0;
	for(int i=n-l+1;i;i--){
		while(ql<=qr&&qq[ql]>=i+r)ql++;
		while(ql<=qr&&s[qq[qr]]<=s[i+l-1])qr--;
		qq[++qr]=i+l-1;
		assert(l<=qq[ql]-i+1&&qq[ql]-i+1<=r);
		vr[i]=s[qq[ql]]-s[i-1];
	}
	for(int o=1;o<=I[n];o++){
		for(int i=R[o]-1;i>=L[o];i--)vl[i]=max(vl[i],vl[i+1]);
		for(int i=L[o]+1;i<=R[o];i++)vr[i]=max(vr[i],vr[i-1]);
	}
	memset(vb,0xc0,sizeof vb);
	for(int x=1;x<I[n];x++)for(int y=x+1;y<=I[n];y++){
		int Mn=L[y]-R[x]+1,Mx=R[y]-L[x]+1;
		if(Mx<l||Mn>r)continue;
		if(l<=Mn&&Mx<=r){vb[x][y]=Xs[y]-Ns[x];continue;}
		ql=1;qr=0;
		for(int i=L[x],j=L[y];i<=R[x];i++){
			for(;j<=R[y]&&j<=i+r-1;j++){
				while(ql<=qr&&s[qq[qr]]<=s[j])qr--;qq[++qr]=j;
			}
			while(ql<=qr&&qq[ql]<i+l-1)ql++;
			if(ql<=qr)vb[x][y]=max(vb[x][y],s[qq[ql]]-s[i-1]);
		}
	}
	memset(tt,0xc0,sizeof tt);memset(vB,0xc0,sizeof vB);
	for(int i=2;i<I[n];i++)
		for(int j=i+1;j<=I[n];j++){
			tt[j]=max(tt[j],vb[i-1][j]);
			vB[i]=max(vB[i],tt[j]);
		}
}
inline void main(){
	scanf("%d",&n);
	for(int i=1;i<=n;i++){scanf("%d",&a[i]);s[i]=s[i-1]+a[i];}
	for(int o=1;o<=n&&o<=B;o++){
		for(int i=1;i<=n-o+1;i++)v[i]=s[i+o-1]-s[i-1];
		ql=1;qr=0;
		for(int i=1;i<=n;i++){
			for(;ql<=qr&&qq[ql]<=i-o;ql++);
			if(i<=n-o+1){for(;ql<=qr&&v[qq[qr]]<=v[i];qr--);qq[++qr]=i;}
			A[0][o][i]=v[qq[ql]];
		}
	}
	for(int k=1;k<8;k++)for(int j=1;j+(1<<k)-1<=B;j++)for(int i=1;i<=n;i++)
		A[k][j][i]=max(A[k-1][j][i],A[k-1][j+(1<<k-1)][i]);
	for(int i=1;i<=n;i++)I[i]=(i-1)/B+1;
	for(int i=1;i<=I[n];i++){L[i]=R[i-1]+1;R[i]=R[i-1]+B;}R[I[n]]=n;
	for(int o=1;o<=I[n];o++){
		Xs[o]=-1e18;Ns[o]=1e18;
		for(int i=L[o];i<=R[o];i++){Xs[o]=max(Xs[o],s[i]);Ns[o]=min(Ns[o],s[i-1]);}
	}
	scanf("%d",&q);
	for(int l,r;q--;){
		scanf("%d%d",&l,&r);
		int L=l,R=min(r,B),k;l=max(l,B+1);
		if(L<=R){k=__lg(R-L+1);R=R-(1<<k)+1;}
		if(l<=r)slv(l,r);
		LL as=0;
		for(int i=1;i<=n;i++){
			ll Mx=-1e18;
			if(L<=R)Mx=max(Mx,(ll)max(A[k][L][i],A[k][R][i]));
			if(l<=r)Mx=max(Mx,max({vl[i],vr[i],vB[I[i]]}));
			as^=(LL)i*Mx;
		}
		printf("%llu\n",as);
	}
}

}bool Med;int main(){
#ifdef IO
	freopen("D/query5.in","r",stdin);
	freopen("data.out","w",stdout);
#endif
#ifdef TM
	atexit([]{fprintf(stderr,"%.lfms\n%lfMB\n",clock()*1000./CLOCKS_PER_SEC,(&Mbe-&Med)/1024./1024);});
#else
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
#endif
	MAOJUN::main();
	return 0;
}