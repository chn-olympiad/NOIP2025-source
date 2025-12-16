#include <bits/stdc++.h>
using namespace std;

const int N=50011,B=8,Q=1025;
int n,q,a[N],ql[N],qr[N];
long long s[N][2<<B];

inline void build(){
	for (int i=1;i<=n;++i) for (int j=(2<<B)-3;j>=(1<<B)-1;--j) s[i][j]=s[i][j-(1<<B)+2];
	for (int i=1;i<=n;++i) for (int j=(1<<B)-2;j;--j) s[i][j]=max(s[i][j<<1],s[i][j<<1|1]);
}

inline long long query(int x,int l,int r){
	l+=(1<<B)-2,r+=(1<<B)-1;
	long long ans=-1e18;
	while (l<r){
		if (r&1) ans=max(ans,s[x][--r]);
		if (l&1) ans=max(ans,s[x][l++]);
		l>>=1,r>>=1;
	}
	return ans;
}

long long tmp[N],tmpval[N],stk[N],lt,rt;
long long res[N];

inline void solve(int len,int op=0){
	for (int i=1;i<=n;++i) tmp[i]=tmp[i-1]+a[i];
	for (int i=1;i<=n-len+1;++i) tmpval[i]=tmp[i+len-1]-tmp[i-1];
	lt=1,rt=0;
	for (int i=1;i<=n;++i){
		while (lt<=rt && stk[lt]<=i-len) ++lt;
		if (i<=n-len+1){
			while (lt<=rt && tmpval[i]>=tmpval[stk[rt]]) --rt;
			stk[++rt]=i;
		}
		if (op) res[i]=tmpval[stk[lt]];
		else s[i][len]=tmpval[stk[lt]];
	}
}

inline void meow(int l,int r,int L,int R){
	if (L>r-l+1) return;
	if (l==r){res[l]=max(res[l],(long long)a[l]); return;}
	R=min(R,r-l+1);
	int mid=(l+r)>>1;
	tmp[mid]=a[mid];
	for (int i=mid-1;i>=l;--i) tmp[i]=tmp[i+1]+a[i];
	tmp[mid+1]=a[mid+1];
	for (int i=mid+2;i<=r;++i) tmp[i]=tmp[i-1]+a[i];

	int now=mid;
	lt=1,rt=0;
	for (int i=l;i<=r;++i) tmpval[i]=-1e18;
	for (int i=l;i<=mid;++i) if (i+R-1>=mid && i+L-1<=r){
		if (i+L-1<=mid) tmpval[i]=max(tmpval[i],tmp[i]);
		while (now+1<=r && now+1<=i+R-1){
			++now;
			while (lt<=rt && tmp[stk[rt]]<tmp[now]) --rt;
			stk[++rt]=now;
		}
		while (lt<=rt && stk[lt]<i+L-1) ++lt;
		if (lt<=rt) tmpval[i]=max(tmpval[i],tmp[i]+tmp[stk[lt]]);
	}
	for (int i=l;i<=mid;++i){
		if (i>l) tmpval[i]=max(tmpval[i-1],tmpval[i]);
		res[i]=max(res[i],tmpval[i]);
	}

	now=mid+1;
	lt=1,rt=0;
	for (int i=r;i>mid;--i) if (i-R+1<=mid+1 && i-L+1>=l){
		if (i-L+1>=mid+1) tmpval[i]=max(tmpval[i],tmp[i]);
		while (now-1>=l && now-1>=i-R+1){
			--now;
			while (lt<=rt && tmp[stk[rt]]<tmp[now]) --rt;
			stk[++rt]=now;
		}
		while (lt<=rt && stk[lt]>i-L+1) ++lt;
		if (lt<=rt) tmpval[i]=max(tmpval[i],tmp[i]+tmp[stk[lt]]);
	}
	for (int i=r;i>mid;--i){
		if (i<r) tmpval[i]=max(tmpval[i],tmpval[i+1]);
		res[i]=max(res[i],tmpval[i]);
	}

	meow(l,mid,L,R),meow(mid+1,r,L,R);
}

inline void solve2(int L,int R){
	for (int i=1;i<=n;++i) res[i]=-1e18;
	meow(1,n,L,R);
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);

	cin>>n;
	for (int i=1;i<=n;++i) cin>>a[i];
	cin>>q;
	for (int i=1;i<=q;++i) cin>>ql[i]>>qr[i];

	for (int len=1;len<(1<<B) && len<=n;++len) solve(len);
	build();

	// for (int i=1;i<=n;++i) for (int j=1;j<=n;++j) cout<<query(i,j,j)<<(j==n?'\n':' ');
	// for (int i=1;i<=n;++i) for (int j=1;j<n;++j) cout<<query(i,j,j+1)<<(j==n-1?'\n':' ');

	for (int i=1;i<=q;++i){
		int L=ql[i],R=qr[i];
		if (L==R) solve(L,1);
		else if (R>=(1<<B)) solve2(max(L,(1<<B)),R);
		unsigned long long ans=0;
		for (int j=1;j<=n;++j){
			long long A=-1e18;
			if (L==R) A=res[j];
			else{
				A=query(j,L,min((1<<B)-1,R));
				if (R>=(1<<B)) A=max(A,res[j]);
			}
			ans^=(unsigned long long)(j)*(unsigned long long)(A);
			//cout<<query(j,L,min(1<<B,R))<<(j==n?'\n':' ');
		}
		cout<<ans<<'\n';
	}

	return 0;
}