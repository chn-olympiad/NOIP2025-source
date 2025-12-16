#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e4+5;
#define int long long
int a[MAXN],ll,rr,k=LLONG_MIN,n,q;
unsigned long long p,ans;
struct{
	int l,r,sum;
}tree[MAXN*4];
void build(int L,int R,int num){
	tree[num].l=L;
	tree[num].r=R;
	if(L==R){
		tree[num].sum=a[L];
		return ;
	}
	int mid=(L+R)>>1;
	build(L,mid,num*2);
	build(mid+1,R,num*2+1);
	tree[num].sum=tree[num*2].sum+tree[num*2+1].sum;
}
int query(int L,int R,int num){
	if(tree[num].l>R || tree[num].r<L) return 0;
	if(tree[num].l>=L && tree[num].r<=R) return tree[num].sum;
	return query(L,R,num*2)+query(L,R,num*2+1);
}
inline int max(int a,int b){
	if(a>b) return a;
	return b;
}
inline int min(int a,int b){
	if(a<b) return a;
	return b;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	build(1,n,1);
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		ans=0;
		int len=L;
//		if(L==R){
			for(int i=1;i<=n;i++){
				p=0;
				k=LLONG_MIN;
				for(len=L;len<=R;len++){
					for(ll=max(1,i-len+1);ll<=i;ll++){
						rr=min(n,ll+len-1);
						k=max(k,query(ll,rr,1));
//						cout<<ll<<" "<<rr<<" "<<k<<'\n';
					}
				}
				p=i*k;
//				cout<<i*k<<" "<<p<<'\n';
				if(i==1) ans=p;
				else ans=ans^p;
//				cout<<p<<" "<<ans<<'\n';
			}
//		}
		cout<<ans<<'\n';
	}
	return 0;
}