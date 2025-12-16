#include<bits/stdc++.h>
using namespace std;
const int N = 5e4+10;
unsigned long long ans = 0;
const long long M = 1e18;
int a[N],q;
long long sum[N];
struct node{
	int l,r;
	long long ma;
}tr[N<<2];
int n;
//void up(int u){
//	tr[u].ma = min(tr[u<<1].ma,tr[u<<1|1].ma);
//}
void build(int u,int l,int r){
	if(l==r){
		tr[u] = {l,r,-M};
	//	cout<<u<<" "<<l<<" "<<r<<endl;
		return ;
	}
	int mid = l+r>>1;
	tr[u].l = l,tr[u].r = r;
//	cout<<u<<" "<<tr[u].l<<" "<<tr[u].r<<endl;
	build(u<<1,l,mid);
	build(u<<1|1,mid+1,r);
//	up(u);
}
void down(int u){
	if(tr[u].ma==-M)return ;
	tr[u<<1].ma = max(tr[u].ma,tr[u<<1].ma);
	tr[u<<1|1].ma = max(tr[u].ma,tr[u<<1|1].ma);
	tr[u].ma = -M;
}
void mo(int u,int l,int r,long long k){
//	printf("%d %d %d %d:%d %d\n",u,l,r,k,tr[u].l,tr[u].r); 
	if(tr[u].l>=l&&tr[u].r<=r){
	//	cout<<u<<" "<<tr[u].l<<" "<<tr[u].r<<" "<<k<<endl;
		tr[u].ma = max(tr[u].ma,k);
	//	cout<<tr[u].l<<" "<<tr[u].r<<" "<<tr[u].ma<<endl;
		return ;
	}
//	cout<<u<<" "<<tr[u].l<<" "<<tr[u].r<<endl;
	int mid = tr[u].l+tr[u].r>>1;
	down(u);
	if(l<=mid){
		mo(u<<1,l,r,k);
	}
	if(r>mid){
		mo(u<<1|1,l,r,k);
	}
//	up(u);
//	cout<<tr[u].l<<" "<<tr[u].r<<" "<<tr[u].ma<<endl;
}
long long que(int u,int x){
//	cout<<u<<" "<<x<<" "<<tr[u].l<<" "<<tr[u].r<<":"<<tr[u].x<<endl;
	if(tr[u].l==x&&tr[u].r==x){
		return tr[u].ma;
	}
	int mid = tr[u].l+tr[u].r>>1;
	down(u);
	if(x<=mid){
		return que(u<<1,x);
	}
	return que(u<<1|1,x);
}
void re(int u){
	tr[u].ma = -M;
	if(tr[u].l==tr[u].r){
		return ;
	}
	re(u<<1);
	re(u<<1|1);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i = 1;i<=n;++i){
		scanf("%d",&a[i]);
		sum[i] = sum[i-1]+a[i];
	}
	scanf("%d",&q);
	build(1,1,n);
	while(q--){
		int L,R;
		scanf("%d%d",&L,&R);
		re(1);
		//cout<<"A";
		for(int l = 1;l+L-1<=n;++l){
			for(int r = l+L-1;r<=min(n,l+R-1);++r){
				long long s = sum[r]-sum[l-1];
	//			cout<<l<<" "<<r<<endl;
	//			cout<<"mo:"<<l<<" "<<r<<" "<<s<<endl;
				mo(1,l,r,s);
//				for(int i = 1;i<=n;++i){
//					cout<<i<<":"<<que(1,i)<<endl;
//				}//cout<<endl;
//				cout<<"C"<<endl;
			}
		}
	//	cout<<"B";
		ans = 0;
		for(int i = 1;i<=n;++i){
			ans^=que(1,i)*i; 
		//	cout<<i<<" "<<que(1,i)<<endl;
		}
		cout<<ans<<endl;
	} 
	return 0;
}
