#include <bits/stdc++.h>
using namespace std;
long long n,q,a[100005],ans;
struct node{
	long long l,r,sum,lazy,flag;
}T[250005];
void pushupsum(int id){
	T[id].sum=T[id*2].sum+T[id*2+1].sum;
}
void build(int id,int l,int r){
	T[id].l=l,T[id].r=r;
	if(T[id].l==T[id].r){
		T[id].sum=a[l];
		return;
	}
	int mid=(l+r)/2;
	build(id*2,l,mid);
	build(id*2+1,mid+1,r);
	pushupsum(id);
}
long long query(int id,int l,int r){
	if(T[id].l==l&&T[id].r==r){
		return T[id].sum;
	}
	int mid=(T[id].l+T[id].r)/2;
	if(r<=mid) return query(id*2,l,r);
	else if(l>mid) return query(id*2+1,l,r);
	else return query(id*2,l,mid)+query(id*2+1,mid+1,r);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	long long x=998244354;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	build(1,1,n);
	int q;
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;
		cin>>l>>r;
		long long sum=0;
		for(long long j=1;j<=n;j++){
			ans=-994442232323;
			for(int k=1;k<=n;k++){
				for(int p=k;p<=n;p++){
					if(!(k<=j&&j<=p)) continue;
					int le=(p-k+1);
					if(!(l<=le&&le<=r)) continue;
					ans=max(ans,query(1,k,p));
				}
			}
			sum^=(ans*j)%x;
			sum%=x;
		}
		
		cout<<sum<<'\n';
		
	} 
	return 0;
}

