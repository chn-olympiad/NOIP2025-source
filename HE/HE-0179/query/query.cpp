#include<bits/stdc++.h>
using namespace std;

void read(int &n){
	int f = 1,k = 0;
	char c = getchar();
	while(c < '0' || c > '9'){
		if(c == '-') f = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		k = (k<<1) + (k << 3) + c - '0';
		c = getchar();
	}
	n = k * f;
}

int n,a[100900],q,l,r;

struct stu{
	int sum;
}tree[500005<<1];

void pushup(int id){
	tree[id].sum = tree[id<<1].sum + tree[id<<1|1].sum;
}

void make_tree(int L,int R,int id){
	if(L == R)return tree[id].sum = a[L],void();
	int mid = (L + R)>>1;
	make_tree(L,mid,id<<1);
	make_tree(mid + 1,R,id<<1|1);
	pushup(id);
}

int tree_find(int L,int R,int l,int r,int id){
	if(L >= l && R <= r){
		return tree[id].sum;
	}
	int mid = (L + R)>>1,ans = 0;
	if(mid >= l)ans += tree_find(L,mid,l,r,id<<1);
	if(mid < r)ans += tree_find(mid + 1,R,l,r,id<<1|1);
	return ans;
}
long long ans=0;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i = 1;i <= n;i++){
		cin >> a[i];
	} 
	make_tree(1,n,1); 
	read(q);
	for(int i = 1;i <= q;i++){
		ans = 0;
		cin >> l >> r;
		for(int i = 1; i <= n;i++){
			int maxn = -1*INT_MAX;
			for(int j = 0;j <= r - l;j++){
				maxn = max(maxn,tree_find(1,n,i,i + j,1));
			}
			ans = (ans^maxn * i);
		}
		cout << ans <<"\n"; 
	}
	
	
	return 0;
}


