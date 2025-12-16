#include<bits/stdc++.h>
using namespace std;
const long long inf=0x3f3f3f3f3f3f3f3fll;
int n,q;
long long a[50005];
long long b[50005];
long long ans[50005];
long long mx[200005];
void build(int k,int l,int r){
	if(l==r){
		mx[k]=b[r];
		return;
	}
	int mid=(l+r)>>1;
	build(k<<1,l,mid);
	build(k<<1|1,mid+1,r);
	mx[k]=max(mx[k<<1],mx[k<<1|1]);
}
long long query(int k,int l,int r,int x,int y){
	if(l>y||r<x)return -inf;
	if(l>=x&&r<=y)return mx[k];
	int mid=(l+r)>>1;
	return max(query(k<<1,l,mid,x,y),query(k<<1|1,mid+1,r,x,y));
}
void solve(int l,int r,int L,int R){
	if(r-l+1<L)return;
	if(l==r){
		ans[r]=max(ans[r],a[r]);
		return;
	}
	int mid=(l+r)>>1;
	solve(l,mid,L,R);
	solve(mid+1,r,L,R);

	b[mid]=0;
	for(int i=mid+1;i<=r;i++){
		b[i]=b[i-1]+a[i];
	}
	build(1,mid+1,r);
	long long sum=0;
	for(int i=mid;i>=l;i--)sum+=a[i];
	long long tmp=-inf;
	for(int i=l;i<=mid;i++){
		long long t=sum+query(1,mid+1,r,i+L-1,i+R-1);
		tmp=max(tmp,t);
		ans[i]=max(ans[i],tmp);
		sum-=a[i];
	}

	b[mid+1]=0;
	for(int i=mid;i>=l;i--){
		b[i]=b[i+1]+a[i];
	}
	build(1,l,mid);
	sum=0;
	for(int i=mid+1;i<=r;i++)sum+=a[i];
		tmp=-inf;
	for(int i=r;i>=mid+1;i--){
		long long t=sum+query(1,l,mid,i-R+1,i-L+1);
		tmp=max(tmp,t);
		ans[i]=max(ans[i],tmp);
		sum-=a[i];
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			ans[i]=-inf;
		}
		solve(1,n,L,R);
		unsigned long long ANS=0;
		for(int i=1;i<=n;i++){
			unsigned long long tmp=ans[i];
			ANS=ANS^(tmp*i);
		}
		cout<<ANS<<"\n";
	}
	return 0;
}