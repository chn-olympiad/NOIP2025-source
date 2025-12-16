#include<bits/stdc++.h>
using namespace std;
#define int long long
#define lson k*2,l,mid
#define rson k*2+1,mid+1,r
int n,q,a[50005],pre[50005];
struct tree{
	int value[50005<<2],lazy[50005<<2];
	void setup(){
		memset(value,-0x7f,sizeof(value));
		memset(lazy,-0x7f,sizeof(lazy));
	}
	void push_up(int k){
		value[k]=max(value[k*2],value[k*2+1]); 
	}
	void push_down(int k){
		int num=lazy[k];
		value[k*2]=max(value[k*2],num),value[k*2+1]=max(value[k*2+1],num);
		lazy[k*2]=max(lazy[k*2],num),lazy[k*2+1]=max(lazy[k*2+1],num);
		lazy[k]=-0x7f7f7f7f7f7f7f7f;
	}
	void change(int L,int R,int x,int k=1,int l=1,int r=n){
		if(L<=l&&r<=R){
			value[k]=max(value[k],x),lazy[k]=max(lazy[k],x);
			return;
		} 
		int mid=(l+r)>>1;
		push_down(k);
		if(L<=mid) change(L,R,x,lson);
		if(mid<R) change(L,R,x,rson);
		push_up(k);
	}
	int query(int x,int k=1,int l=1,int r=n){
		if(l==r&&l==x){
			return value[k];
		}
		push_down(k);
		int mid=(l+r)>>1,res;
		if(l<=x&&x<=mid) res=query(x,lson);
		else res=query(x,rson);
		push_up(k);
		return res;
	}
}t;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		t.setup();
		for(int i=l;i<=r;i++){
			for(int j=1;1;j++){
				int num=j+i-1;
				if(num>n) break;
				int s=pre[num]-pre[j-1];
				t.change(j,num,s);
			}
		}
		unsigned int ans=0;
		for(int i=1;i<=n;i++)
			ans=ans^(t.query(i)*i);
		cout<<ans<<"\n";
	}
	return 0;
}
