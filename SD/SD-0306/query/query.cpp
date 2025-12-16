#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10,INF=0x3f3f3f3f3f3f3f3f;
inline int rd(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}
	return x*f;
}
inline void wt(__int128 x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9){
		wt(x/10); 
	}
	putchar(x%10+'0');
}
int n;
int a[N],qzh[N];
int q;
int tr[N*4];
__int128 ans;
void build(int p,int l,int r){
	tr[p]=-INF;
	if(l==r){
		return ;
	}
	int mid=(l+r)>>1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
}
void update(int p,int l,int r,int x,int y,int k){
	if(x<=l&&r<=y){
		tr[p]=max(tr[p],k);
		return ;
	}
	int mid=(l+r)>>1;
	if(x<=mid){
		update(p<<1,l,mid,x,y,k);
	}
	if(mid+1<=y){
		update(p<<1|1,mid+1,r,x,y,k);
	}
}
int query(int p,int l,int r,int x){
	if(l==r){
		return tr[p];
	}
	int mid=(l+r)>>1;
	if(x<=mid){
		return max(tr[p],query(p<<1,l,mid,x));
	}
	else{
		return max(tr[p],query(p<<1|1,mid+1,r,x));
	}
}
__int128 EPS=1;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=1;i<=64;i++){
		EPS*=2;
	}
	n=rd();
	for(int i=1;i<=n;i++){
		a[i]=rd();
		qzh[i]=qzh[i-1]+a[i];
	}
	q=rd();
	while(q--){
		ans=0;
		build(1,1,n);
		int L,R;
		cin>>L>>R;
		for(int len=L;len<=R;len++){
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1,val=qzh[r]-qzh[l-1];
				update(1,1,n,l,r,val);
			}
		}
		
//		for(int i=1;i<=n;i++){
//			cout<<query(1,1,n,i)<<' ';
//		}
//		cout<<endl;
	
		for(int i=1;i<=n;i++){
			__int128 res=i*query(1,1,n,i);
			if(res<0){
				res+=EPS;
			}
			ans^=res;
		}
		wt(ans);putchar('\n');
	}
	return 0;
}
