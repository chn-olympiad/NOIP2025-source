#include<bits/stdc++.h>
#define fst first
#define snd second
#define pii pair<int,int>
#define pll pair<ll,ll>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll R(){
	ll w=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-f;c=getchar();}
	while(c>='0'&&c<='9'){w=w*10+(c-'0');c=getchar();}
	return w*f;
}
void W(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) W(x/10);
	putchar(x%10+'0');
}
int const N=5e4+10;
ll const INF=-1e18;
int a[N],b[N];
ll prea[N],preb[N],mxa[N],mxb[N],ans[N],_=0;
ull res[N];
int dqa[N*2],n;
void solve(int len,int rlen){
	// printf("====len=%d rlen=%d\n",len,rlen);
	int la=1,ra=0,lb=1,rb=0;
	for(int i=1;i<=n;i++){
		while(la<=ra&&i-dqa[la]>len+rlen) ++la;
		if(i>=len){
			while(la<=ra&&prea[dqa[ra]]>prea[i-len]) --ra;
			dqa[++ra]=i-len;
		}
		if(la<=ra) mxa[i]=prea[i]-prea[dqa[la]];
		else mxa[i]=INF;

	}
	la=lb=1,ra=rb=0;
	for(int i=n;i>=1;i--){
		while(la<=ra&&dqa[la]-i+1>len) ++la;
		while(la<=ra&&mxa[i]>mxa[dqa[ra]]) --ra;
		dqa[++ra]=i;
		ans[i]=max(ans[i],mxa[dqa[la]]);

	}
	for(int i=1;i<=n;i++){
		while(lb<=rb&&i-dqa[lb]>len+rlen) ++lb;
		if(i>=len){
			while(lb<=rb&&preb[dqa[rb]]>preb[i-len]) --rb;
			dqa[++rb]=i-len;
		}
		if(lb<=rb) mxb[i]=preb[i]-preb[dqa[lb]];
		else mxb[i]=INF;
		++_;
	}
	la=lb=1,ra=rb=0;
	for(int i=n;i>=1;i--){
		while(lb<=rb&&dqa[lb]-i+1>len) ++lb;
		while(lb<=rb&&mxb[i]>mxb[dqa[rb]]) --rb;
		dqa[++rb]=i;
		ans[n-i+1]=max(ans[n-i+1],mxb[dqa[lb]]);
		++_;
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	// clock_t st=clock();
	n=R();
	for(int i=1;i<=n;i++) a[i]=b[n-i+1]=R(),ans[i]=INF;
	for(int i=1;i<=n;i++){
		prea[i]=prea[i-1]+a[i];
		preb[i]=preb[i-1]+b[i];
	}
	int q=R();
	for(int i=1;i<=q;i++){
		int lm=R(),rm=R();
		for(int len=lm;len<=rm;len*=2){
			solve(len,rm-len);
		}
		ull sor=0;
		for(int j=1;j<=n;j++){
			// printf("j=%d ans=%lld\n",j,ans[j]);
			sor^=((ull)(1ll*j*ans[j]));
			ans[j]=INF;
		}
		printf("%llu\n",sor);
	}
	// clock_t ed=clock();
	// cerr<<_<<' '<<(double)(ed-st)/CLOCKS_PER_SEC<<endl;
	return 0;
}
/*
单调队列
结果区间max
nlenlog(len)+nq


在固定基本长度l做单调队列
区间查询可以O(nqlogn)，固定l，r扫两遍只能保证2L>=R(D性质)
如果再固定区间，头和尾都有一定延展空间呢？
可以L,R-2L,L 可以做L<=R/3 (E)
R/3<l<R/2 该怎么办？
固定左边有L个，固定延长L个,可以延长R-2*L个
L,L,R-2*L 扫?
2L,R-2L
4L,R-4L

4
2 4 -5 1
1
3 4

*/