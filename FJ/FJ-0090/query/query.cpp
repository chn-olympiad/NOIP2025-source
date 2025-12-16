#include<bits/stdc++.h>
#define X first
#define Y second
#define pii pair<int,int>
#define ll long long
#define ull unsigned long long
using namespace std;
inline void dd(int &x){
	x=0;
	char ch=getchar();int ff=1;
	while(ch>'9'||ch<'0'){
		if(ch=='-') ff=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	x*=ff;
}
const int N=5e4+5;
int n,LG[N],a[N];
const ll inf=1e18;
ll st[N][20],sum[N];
void change(int l,int r,ll s){
	int k=LG[r-l+1];
	st[l][k]=max(st[l][k],s);
	st[r-(1<<k)+1][k]=max(st[r-(1<<k)+1][k],s);
}
void write(ull x){
	if(x>=10) write(x/10);
	putchar(char(x%10+'0'));
}
int cnt=0;
ull solve(int L,int R){
	for(int i=1;i<=n;++i)
		for(int j=0;j<=LG[n];++j)
			st[i][j]=-inf;
	for(int r=1;r<=n;++r){
		for(int l=max(1,r-R+1);r-l+1>=L;++l){
			change(l,r,sum[r]-sum[l-1]);
		}
	}
	for(int j=LG[n];j>=1;--j){
		for(int i=1;i+(1<<j)-1<=n;++i){
			st[i][j-1]=max(st[i][j-1],st[i][j]);
			st[i+(1<<(j-1))][j-1]=max(st[i+(1<<(j-1))][j-1],st[i][j]);
		}
	}
	ull ans=0;
	for(int i=1;i<=n;++i){
		ans^=((ull)i*(ull)st[i][0]);
	}
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	dd(n);
	for(int i=1;i<=n;++i) dd(a[i]),sum[i]=sum[i-1]+a[i];
	LG[1]=0;
	for(int i=2;i<=n;++i) LG[i]=LG[i>>1]+1;
	int q;
	dd(q);
	for(int i=1,L,R;i<=q;++i){
		dd(L),dd(R);
		write(solve(L,R));
		putchar('\n');
	}
}
