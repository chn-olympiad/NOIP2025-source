#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
const int N = 5e4+5; 
const int inf = 0x3f3f3f3f3f3f3f3f;
using namespace std;
int n,q;
int a[N],sum[N],tree[N<<2],tag[N<<2];

int ls(int p){
	return p<<1;
}
int rs(int p){
	return p<<1|1;
}

void push_up(int p){
	tree[p] = max(tree[ls(p)],tree[rs(p)]);
}

void push_down(int p,int l,int r){
	if(tag[p]!=-inf){
		tree[ls(p)] = max(tree[ls(p)],tag[p]);
		tree[rs(p)] = max(tree[rs(p)],tag[p]);
		tag[ls(p)] = max(tag[ls(p)],tag[p]);
		tag[rs(p)] = max(tag[rs(p)],tag[p]);
		tag[p] = -inf;
	}
}

void build(int p,int l,int r){
	if(l==r){
		tree[p] = -inf;
		tag[p] = -inf;
		return;
	}
	int mid = (l+r)>>1;
	build(ls(p),l,mid);
	build(rs(p),mid+1,r);
	push_up(p);
}

void update(int p,int l,int r,int L,int R,int d){
	if(l>=L&&r<=R){
		tree[p] = max(tree[p],d);
		tag[p] = max(tag[p],d);
		return;
	}
	int mid = (l+r)>>1;
	push_down(p,l,r);
	if(L<=mid) update(ls(p),l,mid,L,R,d);
	if(R>mid) update(rs(p),mid+1,r,L,R,d);
	push_up(p);
}

int query(int p,int l,int r,int L,int R){
	if(l>=L&&r<=R)return tree[p];
	int mid = (l+r)>>1;
	int res = -inf;
	push_down(p,l,r);
	if(L<=mid)res = max(res,query(ls(p),l,mid,L,R));
	if(R>mid)res = max(res,query(rs(p),mid+1,r,L,R));
	return res;
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for(int i = 1;i<=n;i++){
		cin >> a[i];
		sum[i] = sum[i-1] + a[i];
	}
	cin >> q;
	if(q==1){
		
		memset(tag,-0x3f,sizeof(tag));
		memset(tree,-0x3f,sizeof(tree));
		int L,R;
		cin >> L >> R;
//		build(1,1,n);
		for(int i = 1;i<=n;i++){
			for(int len = L;len<=R;len++){
				if(i+len-1>n)break;
				int val = sum[i+len-1]-sum[i-1];
				update(1,1,n,i,i+len-1,val);
			}
		}
		ull ans = 0;
		for(ull i = 1;i<=n;i++){
//			cout << query(1,1,n,i,i) << " ";
			ull num = query(1,1,n,i,i);
			ans ^= (num*i);
		}
//		cout << "\n";
		cout << ans << "\n";
	}else {
		while(q--){
			memset(tag,-0x3f,sizeof(tag));
			memset(tree,-0x3f,sizeof(tree));
			int L,R;
			cin >> L >> R;
//			build(1,1,n);
			for(int i = 1;i<=n;i++){
				for(int len = L;len<=R;len++){
					if(i+len-1>n)break;
					int val = sum[i+len-1]-sum[i-1];
					update(1,1,n,i,i+len-1,val);
				}
			}
			ull ans = 0;
			for(ull i = 1;i<=n;i++){
	//			cout << query(1,1,n,i,i) << " ";
				ull num = query(1,1,n,i,i);
				ans ^= (num*i);
			}
	//		cout << "\n";
			cout << ans << "\n";
		}
	}
	
}
/*
可不可以，给我个省一。
我们之间，有太多回忆。
爱上信息，没什么道理，
只是刚好意气风发遇到你，
不希望浑浑噩噩就退役，
只愿意拼尽全力拿省一，
趁我还有时间做题，
趁还没退役~ 

AFO.
2025.11.29 12:43 
*/
