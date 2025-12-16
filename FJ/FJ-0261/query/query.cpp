#include<bits/stdc++.h>
using namespace std;
#define L(x) (x<<1)
#define R(x) (x<<1|1)
typedef long long ll;
typedef unsigned long long ull;
const int MAXN=5e4+5;
template<typename T>inline void read(T &x){
	x=0;
	int f=1;
	char s=getchar();
	while(!isdigit(s)){
		if(s=='-')f=-1;
		s=getchar();
	}
	while(isdigit(s)){
		x=x*10+(s^48);
		s=getchar();
	}
	x*=f;
}
template<typename T>inline void write(T x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int n,a[MAXN],q,l,r,M=1;
long long sum[MAXN];
bool flag;
ull res;
struct node{
	int minn,maxx;
	node(){
		minn=0,maxx=0;
	}
}tree[131072];
struct qu{
	int z,i;
}pre_maxx[MAXN],pre_minn[MAXN],nex_maxx[MAXN],nex_minn[MAXN];
void init(){
	read(n);
	while(M-2<n)M<<=1;
	pre_maxx[0].z=-1e9,pre_maxx[0].i=0;
	pre_minn[0].z=1e9,pre_minn[0].i=0;
	for(int i=1;i<=n;i++){
		read(a[i]);
		sum[i]=sum[i-1]+a[i];
		if(sum[i]>=pre_maxx[i-1].z){
			pre_maxx[i].z=sum[i];
			pre_maxx[i].i=i;
		}else{
			pre_maxx[i].z=pre_maxx[i-1].z;
			pre_maxx[i].i=pre_maxx[i-1].i;
		}
		if(sum[i]<=pre_minn[i-1].z){
			pre_minn[i].z=sum[i];
			pre_minn[i].i=i;
		}else{
			pre_minn[i].z=pre_minn[i-1].z;
			pre_minn[i].i=pre_minn[i-1].i;
		}
	}
	nex_maxx[n+1].z=-1e9,nex_maxx[n+1].i=n+1;
	nex_minn[n+1].z=1e9,nex_minn[n+1].i=n+1;
	for(int i=n;i>=1;i--){
		if(sum[i]>=nex_maxx[i+1].z){
			nex_maxx[i].z=sum[i];
			nex_maxx[i].i=i;
		}else{
			nex_maxx[i].z=nex_maxx[i+1].z;
			nex_maxx[i].i=nex_maxx[i+1].i;
		}
		if(sum[i]<=nex_minn[i+1].z){
			nex_minn[i].z=sum[i];
			nex_minn[i].i=i;
		}
		else{
			nex_minn[i].z=nex_minn[i+1].z;
			nex_minn[i].i=nex_minn[i+1].i;
		}
	}
}
void un(const node a,const node b,node &res){
	if(!a.minn)res.minn=b.minn;
	else if(!b.minn)res.minn=a.minn;
	else res.minn=((sum[a.minn]<sum[b.minn])?a.minn:b.minn);
	if(!a.maxx)res.maxx=b.maxx;
	else if(!b.maxx)res.maxx=a.maxx;
	else res.maxx=((sum[a.maxx]>sum[b.maxx])?a.maxx:b.maxx);
}
void un(const node a,node &b){
	if(!a.minn);
	else if(!b.minn)b.minn=a.minn;
	else b.minn=((sum[a.minn]<sum[b.minn])?a.minn:b.minn);
	if(!a.maxx);
	else if(!b.maxx)b.maxx=a.maxx;
	else b.maxx=((sum[a.maxx]>sum[b.maxx])?a.maxx:b.maxx);
}
void build(){
	for(int i=1;i<=n;i++){
		tree[M+i].minn=tree[M+i].maxx=i;
	}
	for(int i=M-1;i>=1;i--){
		un(tree[L(i)],tree[R(i)],tree[i]);
	}
}
node query(int l,int r){
	node res={};
	int s=M+l-1,t=M+r+1;
	while((s^t)!=1){
		if((s&1)==0)un(tree[s^1],res);
		if((t&1)==1)un(tree[t^1],res);
		s>>=1;
		t>>=1;
	}
	return res;
}
ull solve(int x){
	int L=x-r+1,R=x+r-1;
//	int qu_minn,qu_maxx,find;
//	flag=0;
//	if(pre_maxx[R].i>=L){
//		qu_maxx=pre_maxx[R].i;
//	}else{
//		find=query(L-1,R);
//		flag=1;
//	}
//	if(flag){
//		qu_maxx=find.maxx,qu_minn=find.minn;
//	}else if(pre_minn[R].i>=L-1){
//		qu_minn=pre_minn[R].i;
//	}else{
//		qu_minn=query(L-1,R).minn;
//	}
    int qu_minn=query(L-1,R).minn,qu_maxx=query(L,R).maxx;
	if(qu_minn<qu_maxx&&qu_maxx>=x&&qu_minn<x&&qu_maxx-qu_minn<=r&&qu_maxx-qu_minn>=l){
		if(qu_maxx==qu_minn){
			return sum[qu_maxx]*1ull*r;
		}else{
			return sum[qu_maxx]-sum[qu_minn];
		}
	}
	long long res=-1e18;
	flag=0;
	if(qu_maxx>=x){
		int find=query(qu_maxx-r,qu_maxx).minn;
		res=max(res,sum[qu_maxx]-sum[find]);
		flag=1;
	}
	if(qu_minn<x){
		int find=query(qu_minn+1,qu_minn+r).maxx;
		res=max(res,sum[find]-sum[qu_minn]);
		flag=1;
	}
	if(!flag){
		for(int i=l;i<=r;i++){
			for(int j=x-i+1;j<=x;j++){
				int r=j+i-1;
				res=max(res,sum[r]-sum[j-1]);
			}
		}
	}
	return (ull)res;
}
int main(){
	#ifndef NOT_FRE
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	#endif
	init();
	build();
	read(q);
	while(q--){
		read(l),read(r);
		res=0;
		for(int i=1;i<=n;i++){
			res^=solve(i);
		}
		write(res),putchar('\n');
	}
	return 0;
}
