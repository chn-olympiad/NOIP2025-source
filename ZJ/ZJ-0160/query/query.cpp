#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5E4+5,inf=1e18;
int n,q,a[N],pre[N],st1[16][N],lg[N],st2[16][N];
ull ans;
inline void tomax(int &x,int y){
	if(x<y)x=y;
}
int calc1(int x,int y){
	return pre[x]>pre[y] ?x:y;
}
int getmx(int l,int r){
	int tmp = lg[r-l+1];
	return calc1(st1[tmp][l],st1[tmp][r-(1<<tmp)+1]);
}
int calc2(int x,int y){
	return pre[x-1]<pre[y-1] ?x:y;
}
int getmi(int l,int r){
	int tmp = lg[r-l+1];
	return calc2(st2[tmp][l],st2[tmp][r-(1<<tmp)+1]);
}
struct SEG{
	#define ls p<<1
	#define rs p<<1|1
	#define mid (l+r>>1)
	int c[N<<2],tag[N<<2],mi[N<<2];
	void clear(){
		memset(tag,-0x3f,sizeof tag);
		memset(c,-0x3f,sizeof c);
		memset(mi,-0x3f,sizeof mi);
	}
	void pushdown(int p){
		if(tag[p]!=-inf){
			tomax(tag[ls],tag[p]);
			
			tomax(tag[rs],tag[p]);
			
			tomax(c[ls],tag[p]);
			tomax(c[rs],tag[p]);
			tag[p] = -inf;
		}
	}
	void pushup(int p){
		mi[p] =min(mi[ls],mi[rs]);
	}
	void change(int p,int l,int r,int L,int R,int w){
		if(mi[p] >=w)return ;
		if(L<=l && r<=R)return c[p] =max(c[p],w),tag[p]=max(tag[p],w),mi[p]=max(mi[p],w),void();
		pushdown(p);
		if(L<=mid)change(ls,l,mid,L,R,w);
		if(R>mid )change(rs,mid+1,r,L,R,w);
		pushup(p);
	}
	void dfs(int p,int l,int r){
		if(l==r) {
		//cout<<c[p]<<endl;
		return ans^=((ull)l*c[p]),void();
			
		}pushdown(p);
		dfs(ls,l,mid),dfs(rs,mid+1,r);
	}
}seg;
signed main(){
	freopen("query.in","r",stdin);
	
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
		scanf("%lld",a+i),pre[i]=pre[i-1]+a[i],st1[0][i]=i,st2[0][i] = i;
	scanf("%lld",&q);
	for(int i=2;i<=n;i++)
		lg[i] = lg[i>>1]+1;
	for(int i=1;i<=15;i++)
		for(int j=1;j+(1<<i-1)<=n;j++)
			st1[i][j] = calc1(st1[i-1][j],st1[i-1][j+(1<<i-1)]);
	for(int i=1;i<=15;i++)
		for(int j=1;j+(1<<i-1)<=n;j++)
			st2[i][j] = calc2(st2[i-1][j],st2[i-1][j+(1<<i-1)]);
	for(int i=1,l,r;i<=q;i++){
		scanf("%lld%lld",&l,&r);
		seg.clear();
		ans=0;
		for(int j=1; j<=n; j++) {
			if(j+l-1>n)break;
			int tmp1= j+l-2;
			while(tmp1 !=min(j+r-1,n) ){
				tmp1= getmx(tmp1+1,min(j+r-1,n));
				seg.change(1,1,n,j,tmp1,pre[tmp1]-pre[j-1]);
			}
		//	cout<<j<<" "<<tmp1<<" "<<pre[tmp1]-pre[j-1]<<endl;
			//seg.change(1,1,n,j,tmp1,pre[tmp1]-pre[j-1]);
			//while()
		}
		seg.dfs(1,1,n);
		printf("%llu\n",ans);
	}
	return 0;
}