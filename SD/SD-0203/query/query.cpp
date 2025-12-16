#include<bits/stdc++.h>
using namespace std;
int n;
long long a[50005],qzh[50005],hzh[50005];
long long tree[200005],tag[200005];
int ls(int x){return 2*x;}
int rs(int x){return 2*x+1;}
void push_up(int x){
	tree[x]=max(tree[ls(x)],tree[rs(x)]);
}
void push_down(int x){
	tree[ls(x)]=max(tree[ls(x)],tag[x]);
	tag[ls(x)]=max(tag[ls(x)],tag[x]);
	tree[rs(x)]=max(tree[rs(x)],tag[x]);
	tag[rs(x)]=max(tag[rs(x)],tag[x]);
	tag[x]=-1e18;
}
void add(int x,int l,int r,int nl,int nr,long long k){
	if(nl<=l&&r<=nr){
		tag[x]=max(tag[x],k);
		tree[x]=max(tree[x],k);
		return;
	}
	push_down(x);
	int mid=(l+r)/2;
	if(mid>=nl)add(ls(x),l,mid,nl,nr,k);
	if(mid<nr)add(rs(x),mid+1,r,nl,nr,k);
	push_up(x);
} 
long long query(int x,int l,int r,int w){
	if(l==r&&l==w)return tree[x];
	push_down(x);
	int mid=(l+r)/2;
	if(mid>=w)return query(ls(x),l,mid,w);
	if(mid<w)return query(rs(x),mid+1,r,w);
	return 0;
} 
int main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)qzh[i]=qzh[i-1]+a[i];
	for(int i=n;i>=1;i--)hzh[i]=hzh[i+1]+a[i]; 
	int q;
	cin>>q;
	while(q--){
		for(int i=1;i<=4*n;i++)tree[i]=tag[i]=-1e18;
		int L,R;
		scanf("%d%d",&L,&R);
		for(int len=L;len<=R;len++){
			for(int l=1;l+len-1<=n;l++){
				add(1,1,n,l,l+len-1,qzh[l+len-1]-qzh[l-1]);
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)ans=(unsigned long long)ans^(i*query(1,1,n,i));
		cout<<ans<<endl;
	}
	return 0;
}
