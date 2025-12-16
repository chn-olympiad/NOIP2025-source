#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[50005],sum[50005];
struct node{
	int l;
	int r;
	int sum;
}tr[200005];
void push_up(int p){
	tr[p].sum=max(tr[p*2].sum,tr[p*2+1].sum);
	return;
}
void maketree(int p,int l,int r){
	tr[p].l=l;
	tr[p].r=r;
	if(l==r){
		tr[p].sum=sum[l];
		return;
	}
	int mid=(l+r)>>1;
	maketree(p*2,l,mid);
	maketree(p*2+1,mid+1,r);
	push_up(p);
	return;
}
int ask(int p,int l,int r){
	if(tr[p].l>r||tr[p].r<l){
		return -2e9;
	}
	if(tr[p].l>=l&&tr[p].r<=r){
		return tr[p].sum;
	}
	return max(ask(p*2,l,r),ask(p*2+1,l,r));
}
int ksm(int b){
	if(!b){
		return 1;
	}
	if(b%2==0){
		int kkk=ksm(b/2);
		return kkk*kkk;
	}
	if(b%2==1){
		return ksm(b-1)*2;
	}
}
int sum2[50005];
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
	maketree(1,1,n);
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		int kkk=0;
		for(int i=1;i<=n;i++){
			sum2[i]=-1e9;
		}
		for(int i=1;i<=n-l+1;i++){
			int j=ask(1,i+l-1,min(n,i+r-1))-sum[i-1];
			for(int k=i+l-1;k<=i+r-1;k++){
				sum2[k]=max(sum2[k],j);
			}
		}
		for(int i=1;i<=n;i++){
			if(i==1){
				kkk=sum2[i];
			}
			else{
				kkk=kkk xor sum2[i];
			}
		}
		if(kkk<0){
			kkk+=LONG_LONG_MAX; 
		}
		cout<<kkk<<'\n';
	}
	return 0;
}
