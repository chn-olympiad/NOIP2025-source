#include<bits/stdc++.h>
#define lt(x) x*2
#define rt(x) x*2+1 
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int maxn=4e5+5;
const ll INF=1e16+7;
int n,q;
ll a[maxn];
ll pre[maxn];
ull ans;
struct Node{
	int l,r;
	ll pre;
}tre[maxn*50];
void pushdown(int x){
	tre[lt(x)].pre=max(tre[lt(x)].pre,tre[x].pre);
	tre[rt(x)].pre=max(tre[rt(x)].pre,tre[x].pre);
	return;
} 
void build(int x,int l,int r){
	tre[x].l=l;
	tre[x].r=r;
	tre[x].pre=-INF;
	if(l==r){
		return;
	}
	int mid=(l+r)>>1;
	build(lt(x),l,mid);
	build(rt(x),mid+1,r);
}
void modify(int x,int l,int r,ll k){
	if(r<tre[x].l||tre[x].r<l) return;
	if(l<=tre[x].l&&tre[x].r<=r){
		tre[x].pre=max(tre[x].pre,k);
		return;
	}
	pushdown(x);
	modify(lt(x),l,r,k);
	modify(rt(x),l,r,k);
	return;
}
void print(int x){
	pushdown(x);
	if(tre[x].l==tre[x].r){
	//	cout << tre[x].l << " " << tre[x].pre << "\n";
		ans^=(ull)tre[x].l*(ull)tre[x].pre;
		return;
	}
	pushdown(x);
	print(lt(x));
	print(rt(x));
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >>n;
	for(int i=1;i<=n;i++) cin >> a[i];
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
//	cout << "SDD";
	cin >> q;
	while(q--){
		memset(tre,0,sizeof(tre));
		int l,r;
		build(1,1,n);
		ans=0;
		cin >> l >> r;
		for(int i=1;i<=n;i++){
			for(int j=l+i-1;j<=r+i-1;j++){
				modify(1,i,j,pre[j]-pre[i-1]); 
			}
		}
		print(1);
		cout << (ull)ans <<"\n";
	}
	return 0;
}
