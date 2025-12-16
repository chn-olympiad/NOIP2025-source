#include<bits/stdc++.h>
#define lc 2*k
#define rc 2*k+1
using namespace std;
int in(){
	int ans=0,f=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) ans=ans*10+c-'0';
	return ans*f;
}
int n,q;
int a[100010];
int s[100010];
int tr[400010],lazy[400010];
void up(int k){
	tr[k]=max(tr[lc],tr[rc]);
}
void build(int k,int l,int r){
	tr[k]=-2e9,lazy[k]=-2e9;
	if(l==r) return;
	int mid=(l+r)/2;
	build(lc,l,mid);
	build(rc,mid+1,r);
}
void down(int k){
	tr[lc]=max(tr[lc],lazy[k]),lazy[lc]=max(lazy[lc],lazy[k]);
	tr[rc]=max(tr[rc],lazy[k]),lazy[rc]=max(lazy[rc],lazy[k]);
	lazy[k]=-2e9;
}
void change(int k,int l,int r,int L,int R,int x){
	if(L<=l&&r<=R){
		tr[k]=max(tr[k],x),lazy[k]=max(lazy[k],x);
		return;
	}
	down(k);
	int mid=(l+r)/2;
	if(L<=mid) change(lc,l,mid,L,R,x);
	if(mid<R) change(rc,mid+1,r,L,R,x);
	up(k);
}
int get(int k,int l,int r,int L,int R){
	if(L<=l&&r<=R) return tr[k];
	down(k);
	int ans=-2e9;
	int mid=(l+r)/2;
	if(L<=mid) ans=max(ans,get(lc,l,mid,L,R));
	if(mid<R) ans=max(ans,get(rc,mid+1,r,L,R));
	return ans;
}

//int tr1[400010],lazy1[400010];
//void ins1(int k,int x){
////	cout<<"aaa"<<x<<'\n';
//	tr1[k]=max(tr1[k],x),lazy1[k]=max(lazy1[k],x);
//}
//void up1(int k){
//	tr1[k]=max(tr1[lc],tr1[rc]);
//}
//void build1(int k,int l,int r){
//	tr1[k]=-2e9,lazy1[k]=-2e9;
//	if(l==r) return;
//	build1(lc,l,mid);
//	build1(rc,mid+1,r);
//}
//void down1(int k){
//	ins1(lc,lazy1[k]);
//	ins1(rc,lazy1[k]);
//	lazy1[k]=-2e9;
//}
//void change1(int k,int l,int r,int L,int R,int x){
//	if(L<=l&&r<=R){
//		ins1(k,x);
//		return;
//	}
//	down1(k);
//	if(L<=mid) change1(lc,l,mid,L,R,x);
//	if(mid<R) change1(rc,mid+1,r,L,R,x);
//	up1(k);
//}
//int get1(int k,int l,int r,int L,int R){
//	if(L<=l&&r<=R) return tr1[k];
//	down1(k);
//	int ans=-2e9;
//	if(L<=mid) ans=max(ans,get1(lc,l,mid,L,R));
//	if(mid<R) ans=max(ans,get1(rc,mid+1,r,L,R));
//	return ans;
//}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=in();
	for(int i=1;i<=n;i++){
		a[i]=in();
		s[i]=s[i-1]+a[i];
	}
	q=in();
	while(q--){
		unsigned long long ka=0,k;
		int L=in(),R=in();
//		cout<<"----------\n";
		build(1,1,n);
//		for(int i=1;i<=n;i++){
//			k=get(1,1,n,i,i);
//			cout<<i<<' '<<k<<'\n';
//			ans=ans^(k*i);
//		}
		for(int l=L;l<=R;l++){
			for(int i=1;i+l-1<=n;i++){
				int j=i+l-1;
//				cout<<i<<' '<<j<<' '<<s[j]-s[i-1]<<'\n';
				change(1,1,n,i,j,s[j]-s[i-1]);
			}
		}
		for(int i=1;i<=n;i++){
			k=get(1,1,n,i,i);
//			cout<<i<<' '<<k<<'\n';
			ka=ka^(k*i);
		}
		printf("%llu\n",ka);
	}
	return 0;
}
