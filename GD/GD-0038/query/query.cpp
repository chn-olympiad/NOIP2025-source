#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=50005,M=3005;
int n,q,a[N],val[25][N],que[N],tmp[N],st[M][M],ll[N],rr[N],st2[N][10][40];
int qquery(int l,int r) {
	int tmp=__lg(r-l+1);
	return max(val[tmp][l],val[tmp][r-(1<<tmp)+1]);
}
int query(int x,int l,int r) {
	int mx=-1e18;
	for(int i=l; i<=r; i++) mx=max(mx,st[x][i]);
	return mx;
}
int query2(int x,int l,int r) {
	int tmp=__lg(r-l+1);
	return max(st2[x][tmp][l],st2[x][tmp][r-(1<<tmp)+1]);
}
void solve(int len) {
	for(int i=1; i<len; i++) val[0][i]=0;
	for(int i=len; i<=n; i++) val[0][i]=a[i]-a[i-len];
	for(int i=1; (1<<i)<=n; i++) for(int j=1; j+(1<<i)-1<=n; j++) val[i][j]=max(val[i-1][j],val[i-1][j+(1<<i-1)]);
	for(int i=1; i<=n; i++) {
		tmp[i]=qquery(max(i,len),min(n,i+len-1));
	}
}
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>n;
	for(int i=1; i<=n; i++) cin>>a[i],a[i]+=a[i-1];
	if(n<=3000) {
		for(int i=1; i<=n; i++) {
			solve(i);
			for(int j=1; j<=n; j++) st[j][i]=tmp[j];
		}
		cin>>q;
		while(q--) {
			int l,r;	
			cin>>l>>r;
			unsigned long long ans=0;
			for(int i=1; i<=n; i++) ans^=1ull*i*query(i,l,r);
			cout<<ans<<"\n";
		}
	} else {
		cin>>q;
		bool flag=true;
		for(int i=1; i<=q; i++) cin>>ll[i]>>rr[i],flag&=(ll[i]==rr[i]);
		if(flag) {
			for(int i=1; i<=q; i++) {
				solve(ll[i]);
				unsigned long long ans=0;
				for(int j=1; j<=n; j++) ans^=1ull*j*tmp[j];
				cout<<ans<<"\n";
			}
		} else {
			for(int i=1; i<=32; i++) {
				solve(i);
				for(int j=1; j<=n; j++) st2[j][0][i]=tmp[j];
			}
			for(int i=1; i<=n; i++) for(int j=1; (1<<j)<=32; j++) for(int k=1; k+(1<<j)-1<=32; k++) st2[i][j][k]=max(st2[i][j-1][k],st2[i][j-1][k+(1<<j-1)]);
			for(int i=1; i<=q; i++) {
				unsigned long long ans=0;
				for(int j=1; j<=n; j++) ans^=1ull*j*query2(j,ll[i],rr[i]);
				cout<<ans<<"\n";
			}
		}
	}
	return 0;
}
