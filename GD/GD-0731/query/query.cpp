#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
int n,q,l,r,s;
int a[50005],sum[50005],tr[200005],tag[200005],ans[50005];
void addtag(int root,int d){
	tag[root]+=d;
	tr[root]+=d;
}
void downtag(int root){
	if(!tag[root])return;
	addtag(root*2,tag[root]);
	addtag(root*2+1,tag[root]);
	tag[root]=0;
}
void update(int root,int l,int r,int x,int y,int d){
	if(x>r||y<l)return;
	if(x<=l&&r<=y){
		addtag(root,d);
		return;
	}
	int mid=(l+r)>>1;
	downtag(root);
	update(root*2,l,mid,x,y,d);
	update(root*2+1,mid+1,r,x,y,d);
	tr[root]=max(tr[root*2],tr[root*2+1]);
}
int query(int root,int l,int r,int x,int y){
	if(x>r||y<l)return -1e9;
	if(x<=l&&r<=y)return tr[root];
	int mid=(l+r)>>1;
	downtag(root);
	return max(query(root*2,l,mid,x,y),query(root*2+1,mid+1,r,x,y));
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int i,j,len,k;
	cin>>n;
	for(i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		scanf("%lld%lld",&l,&r);
		for(i=1;i<=n;i++)ans[i]=0;
		for(len=l;len<=r;len++){
			for(i=1;i+len-1<=n;i++){
				j=i+len-1;
				//cout<<i<<" "<<j<<" "<<sum[j]-sum[i-1]<<"\n";
				for(k=i;k<=j;k++)ans[k]=max(ans[k],sum[j]-sum[i-1]);
			}
		}
		s=0;
		for(i=1;i<=n;i++){
			s^=i*ans[i];
			//cout<<ans[i]<<"\n";
		}
		printf("%lld\n",s);
	}
}
