#include <bits/stdc++.h>
#define MOD 998244353
int CC,T,N,M,p[10009],iv[10009],mm[5009][3],nxt[10009],laa[10009],ct[10009],ff[10009],
px[10009],a[5009];
struct n_t{
	int a,b,c;
} f[10009];
bool cmp(n_t x,n_t y) {
	if(x.a*y.b==y.a*x.b) {
		if(x.a==y.a) return x.c<y.c;
		return x.a>y.a;
	}
	return x.a*y.b>y.a*x.b;
}
inline int pw(int a,int b) {
	int as=1;
	while(b) {
		if(b&1) as=1ll*as*a%MOD;
		a=1ll*a*a%MOD;b>>=1;
	}
	return as;
}
inline int ni(int a) {
	return pw(a,MOD-2);
}
inline int C(int a,int b) {
	if(a<b||b<0) return 0;
	return 1ll*p[a]*iv[b]%MOD*iv[a-b]%MOD;
}
signed main(void) {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	p[0]=iv[0]=px[0]=1;
	for(int i=1;i<=10000;i++) p[i]=1ll*p[i-1]*i%MOD,iv[i]=ni(p[i]),px[i]=2*px[i-1]%MOD;
	scanf("%d %d",&CC,&T);//T=1;
	while(T--) {
		scanf("%d %d",&N,&M);
		int kk=0;
		for(int i=1;i<=N;i++) scanf("%d",&a[i]);
		std::sort(a+1,a+N+1);
		std::reverse(a+1,a+N+1);
		for(int i=1;i<=N;i++) {
			f[++kk]=(n_t){a[i],1,i};
			f[++kk]=(n_t){a[i],2,i};
		}
		std::sort(f+1,f+kk+1,cmp);
		for(int i=1;i<=kk;i++) {
			mm[f[i].c][f[i].b]=i;
			ct[i]=ct[i-1]+((f[i].b==1)?1:0);
			ff[i]=pw(2,N-ct[i]);
		}
		for(int i=1;i<=N;i++) nxt[mm[i][1]]=mm[i][2],laa[mm[i][2]]=mm[i][1];
		int ans=0,cc=0,p=0;
		for(int i=1;i<=kk;i++) {
			if(f[i].b!=1) continue;
			int cqq=N+1;
			while(p<N&&f[i].a<a[p+1]) p++;
			for(int jj=p;jj>=1;jj--) {
				int j=mm[jj][2];
				if(j<i) break;
				int aa=std::min(cc,j-ct[j]-1);
				int bb=ct[i-1];
				if(mm[jj][1]<i) bb--;
				if(M>aa+1&&bb>=M-2-aa) {
					int gx=C(bb,M-2-aa);
					while(cqq>=1&&a[cqq-1]+f[i].a<f[j].a) cqq--;
					if(f[i].a<f[j].a) {
						ans=(ans+1ll*px[N-cqq+1]*gx)%MOD;
					}
				} 
			}
			cc++;
		}
		ans=(pw(2,N)-ans+MOD)%MOD;
		printf("%d\n",ans);
	}
}