#include<bits/stdc++.h>
using namespace std;
const int maxn = 5e4 + 10,maxm = 2e5 + 10;
const long long inf = -1e10;
int n,q;
int a[maxn];
long long sum[maxn];
long long tree[maxm],tag[maxm];

void pushdown(int i){
	tag[i * 2] = max(tag[i * 2],tag[i]);
	tree[i * 2] = max(tree[i * 2],tag[i]);
	tag[i * 2 + 1] = max(tag[i * 2 + 1],tag[i]);
	tree[i * 2 + 1] = max(tree[i * 2 + 1],tag[i]);
	tag[i] = 0;
}

void update(int i,int l,int r,int ul,int ur,long long v){
	if(ul <= l && r <= ur){
		tag[i] = max(tag[i],v);
		tree[i] = max(tree[i],v);
		return;
	}
	if(tag[i])	pushdown(i);
	int mid = (l + r) / 2;
	if(ul <= mid)	update(i * 2,l,mid,ul,ur,v);
	if(mid < ur)	update(i * 2 + 1,mid + 1,r,ul,ur,v);
	tree[i] = max(tree[i * 2],tree[i * 2 + 1]);
}

long long find(int i,int l,int r,int v){
	if(tag[i])	pushdown(i);
	if(l == r)	return tree[i];
	int mid = (l + r) / 2;
	if(v <= mid)	return find(i * 2,l,mid,v);
	else	return find(i * 2 + 1,mid + 1,r,v);
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i = 1;i <= n;i ++){
		scanf("%d",&a[i]);
		sum[i] = sum[i - 1] + a[i];
	}
	scanf("%d",&q);
	for(int i = 1;i <= q;i ++){
		memset(tag,0,sizeof(tag));
		memset(tree,0x80,sizeof(tree));
		int l,r;
		scanf("%d %d",&l,&r);
		long long ans = 0;
		for(int j = 1;j + l - 1 <= n;j ++){
			for(int k = j + l - 1;k <= min(j + r - 1,n);k ++){
				update(1,1,n,j,k,sum[k] - sum[j - 1]);
			}
		}
		for(int j = 1;j <= n;j ++){
			ans ^= j * find(1,1,n,j);
		}
		unsigned long long uans = ans;
		printf("%llu\n",uans);
	}
	return 0;
}
