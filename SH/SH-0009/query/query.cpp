#include <bits/stdc++.h>
#define LL long long
#define INF_LL (0x3f3f3f3f3f3f3f3f)
int N,Q,kk[50009];
unsigned long long as2[50009];
LL a[50009],as[50009],aa[50009],bb[50009],s1[50009][17],s2[50009][17];
inline LL qma(int l,int r) {
	int x=kk[r-l+1];
	return std::max(s1[l][x],s1[r-(1<<x)+1][x]);
}
inline LL qmi(int l,int r) {
	int x=kk[r-l+1];
	return std::min(s2[l][x],s2[r-(1<<x)+1][x]);
}
signed main(void) {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	//anzhao R fen
	//anzhao L-1 fen
	//tepan L=1
	scanf("%d",&N);
	for(int i=1;i<=N;i++) {
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	for(int i=2;i<=N+1;i++) kk[i]=kk[i/2]+1;
	for(int i=0;i<=N;i++) s1[i][0]=s2[i][0]=a[i];
	for(int i=1;i<=kk[N+1];i++) {
		for(int j=0;j+(1<<i)-1<=N;j++) {
			s1[j][i]=std::max(s1[j][i-1],s1[j+(1<<i-1)][i-1]);
			s2[j][i]=std::min(s2[j][i-1],s2[j+(1<<i-1)][i-1]);
		}
	}
	scanf("%d",&Q);
	for(int q=1;q<=Q;q++) {
		int l,r;scanf("%d %d",&l,&r);
		//l=2;r=6;
		memset(as,-0x3f,sizeof(as));
		for(int i=1;i<=N;i+=r) {
			int a1=i,a2=i+r-1;
			int a3=i+r,a4=i+2*r-1;
			if(a3>N) break;
			if(a4>N) a4=N;
			//a1 a2 a3 a4 zhi jian de gong xian
			LL ans=-INF_LL;
			for(int j=a1;j<=a2;j++) {
				int lx=j+l-1,rx=j+r-1;
				rx=std::min(rx,a4);lx=std::max(lx,a3);
				if(lx<=rx) {
					ans=std::max(ans,qma(lx,rx)-a[j-1]);
				}
				as[j]=std::max(as[j],ans);
			}
			ans=-INF_LL;
			for(int j=a4;j>=a3;j--) {
				int lx=j-r+1,rx=j-l+1;
				rx=std::min(rx,a2);lx=std::max(lx,a1);
				if(lx<=rx) {
					ans=std::max(ans,a[j]-qmi(lx-1,rx-1));
				}
				as[j]=std::max(as[j],ans);
			}
		}
		for(int i=1;i<=N;i+=r) {
			int a1=i,a2=i+r-1;
			if(a2>N) a2=N;
			aa[a2]=a[a2];
			for(int i=a2-1;i>=a1;i--) aa[i]=std::max(aa[i+1],a[i]);
			bb[a1-1]=a[a1-1];
			for(int i=a1;i<=a2;i++) bb[i]=std::min(bb[i-1],a[i]);
			for(int j=a1;j<=a2;j+=l) {
				int a3=j,a4=j+l-1;
				if(a4>a2) a4=a2;
				if(a4-a3+1==l) {
					LL aaa=aa[a4]-bb[a3-1];
					for(int k=a3;k<=a4;k++) as[k]=std::max(as[k],aaa);
				}
				int a5=j+l,a6=j+2*l-1;
				if(a5>a2) continue;
				if(a6>a2) a6=a2;
				LL ans=-INF_LL;
				for(int k=a3;k<=a4;k++) {
					int lx=k+l-1;
					if(lx<=a2) ans=std::max(ans,aa[lx]-a[k-1]);
					as[k]=std::max(as[k],ans);
				}
				ans=-INF_LL;
				for(int k=a6;k>=a5;k--) {
					int rx=k-l+1;
					if(a1<=rx) ans=std::max(ans,a[k]-bb[rx-1]);
					as[k]=std::max(as[k],ans);
				}
			}
		}
		unsigned long long as2=0;
		for(int j=1;j<=N;j++) {
			long long xx=1ll*j*as[j];
			as2^=xx;
		}
		printf("%llu\n",as2);
	}
}