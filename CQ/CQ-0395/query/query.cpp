#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
const int M=3e3+5;
int n,q;
int a[N],l[M],r[M],sum[N];
int A[N][M],tree[M<<2][M],lazy[M<<2][M];
bool F;
char c[N];
void write(__int128 x){
	int cnt=0;
	if(x==0)
		cout<<0; 
	while(x){
		cnt++;
		c[cnt]=x%10+'0';
		x/=10;
	}
	for(int i=cnt;i>=1;i--)
		cout<<c[i];
}
void pushup(int node,int k){
	tree[node][k]=max(tree[node<<1][k],tree[node<<1|1][k]);
}
void pushdown(int node,int k){
	tree[node<<1][k]=max(tree[node<<1][k],lazy[node][k]);
	tree[node<<1|1][k]=max(tree[node<<1|1][k],lazy[node][k]);
	lazy[node<<1][k]=max(lazy[node<<1][k],lazy[node][k]);
	lazy[node<<1|1][k]=max(lazy[node<<1|1][k],lazy[node][k]);
	lazy[node][k]=LONG_LONG_MIN;
}
void update(int node,int l,int r,int x,int y,int k,int val){
	if(x<=l&&r<=y){
		tree[node][k]=max(tree[node][k],val);
		lazy[node][k]=max(lazy[node][k],val);
		return;
	}
	if(lazy[node][k]!=LONG_LONG_MIN)
		pushdown(node,k); 
	int mid=l+r>>1;
	if(x<=mid)
		update(node<<1,l,mid,x,y,k,val);
	if(mid<y)
		update(node<<1|1,mid+1,r,x,y,k,val);
	pushup(node,k);
}
int query(int node,int l,int r,int x,int k){
	if(l==r)
		return tree[node][k];
	if(lazy[node][k]!=LONG_LONG_MIN)
		pushdown(node,k);
	int mid=l+r>>1;
	if(x<=mid)
		return query(node<<1,l,mid,x,k);
	else
		return query(node<<1|1,mid+1,r,x,k);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l[i]>>r[i];
		if(l[i]!=r[i])
			F=true;
	}
	__int128 mod=1;
	for(int i=1;i<=64;i++)	
		mod=2*mod;
	if(n<=3000){
		for(int i=1;i<(M<<2);i++)
			for(int j=1;j<M;j++)
				tree[i][j]=lazy[i][j]=LONG_LONG_MIN;
		for(int i=1;i<=n;i++)//遍历长度
			for(int j=1;j<=n;j++)//遍历每个区间开始位置 
				update(1,1,n,j,i+j-1,i,sum[i+j-1]-sum[j-1]);
		for(int i=1;i<=n;i++)
			for(int j=1;j<=n;j++)
				A[i][j]=query(1,1,n,i,j);
		for(int i=1;i<=q;i++){
			__int128 ans=0;
			for(int k=1;k<=n;k++){
				int ma=LONG_LONG_MIN;
				for(int j=l[i];j<=r[i];j++)
					ma=max(ma,A[k][j]);
				ans=(ans^(((__int128)ma*k+mod)%mod));
			}
			write(ans);
			cout<<"\n";
		}
	}
	else if(F){
//		for(int i=1;i<=q;i++){
//			for(int j=1;j<=n;j++){
//				
//			}
//		}
	}
	else{
		
	}
	return 0;
}
