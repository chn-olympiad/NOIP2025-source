#include<bits/stdc++.h>
#define int long long
#define mid ((l+r)/2)
using namespace std;
int n;
int a[50005];
int ans[50005];
int sjh[50005];
int q;
int tr[200005];
void pushup(int x){
	tr[x]=tr[2*x]+tr[2*x+1];
}
void build(int x,int l,int r){
	if(l==r){
		tr[x]=a[l];
		return ;
	}
	build(2*x,l,mid);build(2*x+1,mid+1,r);
	pushup(x);
}
int query(int x,int l,int r,int from,int to){
	if(from<=l&&r<=to){
		return tr[x];
	}
	int ans=0;
	if(from<=mid)ans+=query(2*x,l,mid,from,to);
	if(to>mid)ans+=query(2*x+1,mid+1,r,from,to);
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	build(1,1,n);
	cin>>q;
	while(q--){
		for(int i=1;i<=n;i++)ans[i]=-1e18;
		int L,R;
		cin>>L>>R;
		for(int l=1;l<=n;l++){
			for(int r=1;r<=n;r++){
				if(r-l+1<=R&&r-l+1>=L){
					int qwq=query(1,1,n,l,r);
					for(int i=l;i<=r;i++){
						ans[i]=max(ans[i],qwq);
					}
				}
			}
		}
		unsigned long long sum=0;
		for(int i=1;i<=n;i++){
			sjh[i]=ans[i];
			sum^=sjh[i]*i;
		}
		cout<<sum<<endl;
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/ 
