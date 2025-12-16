#include<bits/stdc++.h>
#define int long long
#define mid (tr[p].l+tr[p].r)/2
using namespace std;
int a[50005],sum[50005],dp[5005][5005];
struct f{
	int l,r,add,sum;
}tr[500005*4];
void jianshu(int p,int l,int r){
	tr[p].l=l,tr[p].r=r;tr[p].add=tr[p].sum=-1000000000000000000;
	if(l==r){tr[p].sum=-1000000000000000000;return;}
	jianshu(p*2,l,mid),jianshu(p*2+1,mid+1,r);
}
void chuan(int p){
	tr[p*2].add=max(tr[p*2].add,tr[p].add);
	tr[p*2+1].add=max(tr[p*2+1].add,tr[p].add);
	tr[p*2].sum=max(tr[p*2].sum,tr[p].add);
	tr[p*2+1].sum=max(tr[p*2+1].sum,tr[p].add);
	tr[p].add=-1000000000000000000;
}
void xiugai(int p,int l,int r,int k){
	if(tr[p].l>=l&&tr[p].r<=r){
		tr[p].add=max(tr[p].add,k);
		tr[p].sum=max(tr[p].sum,k);
		return;
	}
	if(tr[p].add!=-1000000000000000000) chuan(p);
	if(l<=mid) xiugai(p*2,l,r,k);
	if(r>mid) xiugai(p*2+1,l,r,k);
	tr[p].sum=max(tr[p*2].sum,tr[p*2+1].sum);
}
int cha(int p,int l){
	if(tr[p].l==tr[p].r) return tr[p].sum;
	if(tr[p].add!=-1000000000000000000) chuan(p);
	if(l<=mid) return  cha(p*2,l);
	return cha(p*2+1,l);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n;cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int len=1;len<=n;len++){
		jianshu(1,1,n);
		for(int l=1;l+len-1<=n;l++){
			int r=l+len-1;
			xiugai(1,l,r,sum[r]-sum[l-1]);
		}
		for(int i=1;i<=n;i++){
			dp[i][len]=cha(1,i);
		}
	}
	int q;cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;__int128 ans=0;cin>>l>>r;
		for(int j=1;j<=n;j++){
			int sum=-1000000000000000000;
			for(int k=l;k<=r;k++){
				sum=max(sum,dp[j][k]);
			}
			ans=(ans^(unsigned long long)((unsigned long long)(j*(unsigned long long)(sum+18446744073709551616ull))));
		}
		cout<<(unsigned long long)ans<<'\n';
	}
	return 0;
}
