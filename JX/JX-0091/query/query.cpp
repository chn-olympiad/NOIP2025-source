#include <iostream>
using namespace std;
int const N = 5e4+1;
typedef unsigned long long ull;
typedef long long ll;
ll tree[N*4];
int ls(int x){
	return x << 1;
}
int rs(int x){
	return x << 1 | 1;
}
void push_up(int x){
	tree[x] = tree[ls(x)]+tree[rs(x)];
}
int a[N];
void build(int left,int right,int i){
	if(left==right){
		tree[i] = a[left];
		return;
	}
	int mid = (left+right)>>1;
	build(left,mid,ls(i));
	build(mid+1,right,rs(i));
	push_up(i);
}
ll query(int ql,int qr,int l,int r,int i){
	if(ql<=l&&qr>=r) return tree[i];
	int mid = (l+r)>>1;
	ull ans = 0;
	if(ql<=mid)ans += query(ql,qr,l,mid,ls(i));
	if(qr>mid)ans += query(ql,qr,mid+1,r,rs(i));
	return ans;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin >> n;
	for(int i=1;i<=n;i++)cin >> a[i];
	build(1,n,1);
	int q;
	cin >> q;
	for(int Q=0;Q<q;Q++){
		ull ans = 0;
		int l,r;
		cin >> l >> r;
		for(int i=1;i<=n;i++){
			ll tmp = -1<<30;
			for(int len=l;len<=r;len++){
				for(int left=i,right=i+len-1;right>=i;left--,right--){
					if(right>n)continue;
					if(left<=0)continue;
					tmp = max(tmp,query(left,right,1,n,1));
				}
			}
			ans = ans^((i)*(tmp));
		}
		cout << ans << endl;
	}
}