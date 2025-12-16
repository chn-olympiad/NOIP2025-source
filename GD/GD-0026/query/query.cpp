#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[50004],b[50004],mn[100005][16],mx[100005][16],ans[50004],s[50004],u[50004],z[50004],tot,lg[50004],o[50004];
void init(){
	for(int i=1;i<=n;i++) a[i]+=a[i-1];
	for(int i=1;i<=n;i++) b[i+1]=a[i];
	memset(mn,0x3f,sizeof(mn));
	memset(mx,-0x3f,sizeof(mx));
	for(int i=0;i<=n;i++) mn[i][0]=a[i],mx[i][0]=b[i];
	for(int i=0;i<15;i++) for(int j=0;j<=n;j++) mn[j][i+1]=min(mn[j][i],mn[j+(1<<i)][i]);
	for(int i=0;i<15;i++) for(int j=0;j<=n;j++) mx[j][i+1]=max(mx[j][i],mx[j+(1<<i)][i]);
}
int qmn(int l,int r,int k){
	if(l>r) return 1e18;
	l=max(0ll,l<<k),r=min((r+1)<<k,n+1);
	if(r<=l) return 1e18;
	int o=lg[r-l];
	return min(mn[l][o],mn[r-(1<<o)][o]);
}
int qmx(int l,int r,int k){
	if(l>r) return -1e18;
	l=max(0ll,l<<k),r=min((r+1)<<k,n+1);
	if(r<=l) return -1e18;
	int o=lg[r-l];
	return max(mx[l][o],mx[r-(1<<o)][o]);
}
void doing(int L,int R,int k=0){
	int m=n>>k;
	L=max(L,2ll),R=min(R,m);
	for(int i=0;i<=m;i++) ans[i]=-1e18;
	if(L>R||!m) return;
	doing(L/2+1,(R-1)/2,k+1);
	for(int i=m;i>=0;i--) ans[i]=ans[i>>1];
	for(int i=0;i<=m+1;i++) u[i]=mn[i<<k][k],z[i]=mx[i<<k][k];
	auto slv=[&](int t){
		if(t<L||t>R) return;
		int hd=0,tl=1;
		for(int i=0;i<=m;i++){
			if(hd>=tl&&o[tl]==i) tl++;
			if(hd>=tl) ans[i]=max(ans[i],s[tl]);
			if(i+t<=m){
				int v=z[i+t]-u[i];
				while(hd>=tl&&s[hd]<v) hd--;
				s[++hd]=v,o[hd]=i+t;
			}
		}
	};
	for(int i=0;i<=m;i++){
		if(i&1) ans[i]=max(ans[i],qmx(i+L-1,i+R-1,k)-u[i-1]);
		else ans[i]=max(ans[i],z[i+1]-qmn(i-R+1,i-L+1,k));
	}
	slv(L),slv(L+1),slv(R-1),slv(R);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	cin>>q;
	n++;
	init();
	lg[1]=0;
	for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
	for(int i=1,l,r;i<=q;i++){
		scanf("%lld %lld",&l,&r);
		doing(l+1,r+1);
		unsigned int res=0;
		for(int j=1;j<n;j++) res^=(unsigned int)ans[j]*j;
		printf("%llu\n",res);
	}
//	cerr<<tot<<"\n";
}//why 2s not 3s£¬why 1e5 not 2e4 
