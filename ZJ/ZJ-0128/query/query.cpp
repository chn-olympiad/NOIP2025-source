#include<iostream>
#include<cstdio>
#include<cstring>
#include<deque>
using namespace std;

const int N=5e4+5;

#define LC (p<<1)
#define RC (p<<1)+1
#define MID (tree[p].l+tree[p].r)/2

struct Node{
	int l,r;
	long long minx,maxx;
}tree[N*4];

int a[N];
long long sum[N];

void build(int l,int r,int p){
	tree[p].l=l;tree[p].r=r;
	tree[p].minx=1e12;
	tree[p].maxx=-1e12;
	if(l==r){
		return;
	}
	int mid=MID;
	build(l,mid,LC);
	build(mid+1,r,RC);
}

void workmin(int p,long long cov){
	tree[p].minx=min(tree[p].minx,cov);
}
void workmax(int p,long long cov){
	tree[p].maxx=max(tree[p].maxx,cov);
	tree[p].minx=max(tree[p].minx,cov);
}

void pushdown(int p){
	if(tree[p].maxx!=-1e12){
		workmax(LC,tree[p].maxx);
		workmax(RC,tree[p].maxx);
		tree[p].maxx=-1e12;
	}
	if(tree[p].minx!=1e12){
		workmin(LC,tree[p].minx);
		workmin(RC,tree[p].minx);
		tree[p].minx=1e12;
	}
}

void ckmax(int l,int r,int p,long long cov){
	if(tree[p].l>=l && tree[p].r<=r){
		workmax(p,cov);
		return;
	}
	pushdown(p);
	int mid=MID;
	if(mid>=l) ckmax(l,r,LC,cov);
	if(mid< r) ckmax(l,r,RC,cov);
}

void ckmin(int l,int r,int p,long long cov){
	if(tree[p].l>=l && tree[p].r<=r){
		workmin(p,cov);
		return;
	}
	pushdown(p);
	int mid=MID;
	if(mid>=l) ckmin(l,r,LC,cov);
	if(mid< r) ckmin(l,r,RC,cov);
}

unsigned long long ans;

void traverse(int p){
	if(tree[p].l==tree[p].r){
//		cerr<<min(tree[p].maxx,tree[p].minx)<<" ";
		ans^=(unsigned long long)min(tree[p].maxx,tree[p].minx) * (unsigned long long)tree[p].l;
		return;
	}
	pushdown(p);
	traverse(LC);
	traverse(RC);
}

deque<int> que;

int qread(){
	unsigned x=0;
	bool f=0;
	char ch=getchar();
	while(ch!='-' && (ch<'0' || ch>'9')) ch=getchar();
	if(ch=='-'){
		f=1;ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		x=x*10+(ch^'0');
		ch=getchar();
	}
	return f?-x:x;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	n=qread();
//	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		a[i]=qread();
//		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	q=qread();
//	scanf("%d",&q);
	build(1,n,1);
	while(q--){
		int li,ri;
		li=qread();ri=qread();
//		scanf("%d%d",&li,&ri);
//		cerr<<q<<"\n";
		for(int l=1;l<=n;l++){
			for(int r=l+li-1;r<=min(n,l+ri-1);r++){
				ckmax(l,r,1,sum[r]-sum[l-1]);
			}
		}
//
//		for(int r=1;r<=n;r++){
//			if(r-li>=0){
//				while(!que.empty() && sum[r-li]<sum[que.back()]) que.pop_back();
//				que.push_back(r-li);
////				cerr<<"+"<<r-li<<" ";
//			}
//			while(!que.empty() && que.front()<r-ri) que.pop_front();
//			if(!que.empty()){
//				int l=que.front();
////				cerr<<l+1<<" "<<r<<" : "<<sum[r]-sum[l]<<"\n";
//				ckmax(l+1,r,1,sum[r]-sum[l]);
//			}
//		}
		ans=0;
		traverse(1);
		printf("%llu\n",ans);
		ckmin(1,n,1,-1e12);
		while(!que.empty()) que.pop_front();
	}
	
	return 0;
}

/*
//freopen("recall.in","r",stdin);
luogu 1045254
AFOed.
hope to be noticed...

<<Recall>>
I often lost myself in recall.
...
Where should i linger?I asked myself.
*/
