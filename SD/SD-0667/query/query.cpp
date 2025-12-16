// 写了 1h 一分没拿到 
// 0 pts
#include<bits/stdc++.h>
using namespace std;
int read(){
	int x;
	scanf("%d",&x);
	return x;
}
const int N=3e3+10;
int a[N];
unsigned long long p[N],ans[N];
//struct node{
//	int L,R;
//};vector<node>queries;
struct segtr{
	int l,r;
	unsigned long long val;
}tr[N*4];
void pushup(int u){
	tr[u].val=max(tr[u*2].val,tr[u*2+1].val);
	return; 
}
void build(int u,int l,int r){
	tr[u].l=l,tr[u].r=r;
	if(l==r){
		tr[u].val=(unsigned long long)a[l];
		return;
	}
	int mid=(l+r)>>1;
	build(u*2,l,mid);
	build(u*2+1,mid+1,r);
	pushup(u);
	return; 
}
unsigned long long query(int u,int l,int r){
	if(l<=tr[u].l&&r>=tr[u].r)
		return tr[u].val;
	int mid=(tr[u].l+tr[u].r)>>1;
	unsigned long long res=0;
	if(l<=mid)
		res=query(u*2,l,r);
	if(r>mid)
		res=max(res,query(u*2+1,l,r));
	return res;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n=read();
	for(int i=1;i<=n;++i){
		a[i]=read();
		p[i]=p[i-1]+a[i]; 
	}
	build(1,1,n);
	int Q=read(); //,maxLR=0,maxR=0;
	while(Q--){
		int L=read(),R=read();
		for(int i=1;i<=n;++i)
			ans[i]=0;
		for(int i=1;i<=n;++i)
			for(int len=L;len<=R;++len)
				ans[i]+=query(1,max(0,i-len+1),min(n,i+len-1));
		unsigned long long res=0;
		for(int i=1;i<=n;++i)
			res^=ans[i]*i;
		printf("%llu\n",res);
//		queries.push_back({L,R});
//		maxLR=max(maxLR,R-L+1);
//		maxR=max(maxR,R);
	}
//	if(n<=3000){
//		vector<vector<unsigned long long>>cnt(n+5,vector<unsigned long long>(n+5,0));
//		// cnt[len][i]: 长度为 len 包含 i 的 
//		for(int i=1;i<=n;++i)
//			for(int j=i;j<=n;++j){
//				unsigned long long sum=p[j]-p[i-1];
//				for(int k=i;k<=j;++k)
//					cnt[j-i+1][k]=max(cnt[j-i+1][k],sum);
//			}
//		for(auto q:queries){
//			int L=q.L,R=q.R;
//			vector<unsigned long long>ans(n+5,0);
//			for(int len=L;len<=R;++len)
//				for(int i=1;i<=n;++i)
//					ans[i]+=cnt[len][i];
//			unsigned long long res=0;
//			for(unsigned long long i=1;i<=n;++i)
//				res^=i*ans[i];
//			printf("%lld\n",res);
//		}
//		return 0;
//	}
//	if(maxLR==1){
//		
//		return 0;
//	}
//	if(maxR<=32){
//		
//		return 0;
//	}
	return 0;
}
/*
Input #1:

4
2 4 5 1
3
1 2
3 4
1 4 

Output #1:

18446744073709551603
8
4

*/ 
