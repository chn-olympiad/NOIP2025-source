#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=50020;
const int maxq=1100;
int n,q;
ll a[maxn];
ll rev[maxn][20][20];
int qe[maxn];ll res[maxn],ans[maxn];
void solve(int l,int r){
	for(int i=1;i<=n;i++)
		res[i]=-1000000000000000000ll;
	int ql,qr;ll sul;
	for(int i=l;i<=n;i+=l){
		ql=0;qr=-1;sul=-1000000000000000000ll;
		int j=i-l,k;
		for(k=i;j<i;k++){
			if(k<=n){
				while(ql<=qr&&a[qe[qr]]<=a[k])qr--;
				qe[++qr]=k;
			}
			if(k-j==r){
				sul=max(sul,a[qe[ql]]-a[j]);
				res[j+1]=max(res[j+1],sul);
				if(qe[ql]==j+l)ql++;
				j++;
			}
		}
		ql=0;qr=-1;sul=-1000000000000000000ll;
		k--;if(k>n)k=n;
		for(j=i-1;k>=i;k--){
			while(j>=i-l&&k-j<=r){
				while(ql<=qr&&a[qe[qr]]>=a[j])qr--;
				qe[++qr]=j;
				j--;
			}
			while(k-qe[ql]<l)ql++;
			sul=max(sul,a[k]-a[qe[ql]]);
			res[k]=max(res[k],sul);
		}
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	a[0]=0;
	for(int i=1;i<=n;i++){
		scanf("%lld",a+i);
		a[i]+=a[i-1];
	}
	solve(5,7);
	int x=-1;
	for(int i=0;(2<<i)-1<=n;i++,x++){
		solve(1<<i,(2<<i)-1);
		for(int j=1;j<=n;j++)
			rev[j][i][i]=res[j];
	}
	for(int i=1;i<=x;i++)
		for(int j=i+1;j<=x;j++)
			for(int k=1;k<=n;k++)
				rev[k][i][j]=max(rev[k][i][j-1],rev[k][j][j]);
	scanf("%d",&q);
	int l,r,lt,rt,aa,bb;
	for(int i=1;i<=q;i++){
		scanf("%d%d",&l,&r);
		if((l^r)<l)
			solve(l,r);
		else{
			lt=l+1;
			while(lt!=(lt&-lt))
				lt+=lt&-lt;
			rt=r;
			while(rt!=(rt&-rt))
				rt-=rt&-rt;
			solve(l,lt-1);
			for(int j=1;j<=n;j++)
				ans[j]=res[j];
			solve(rt,r);
			for(int j=1;j<=n;j++)
				res[j]=max(res[j],ans[j]);
			if(lt<rt){
				for(aa=0;(1<<aa)!=lt;aa++);
				for(bb=0;(1<<bb)!=rt;bb++);
				for(int j=1;j<=n;j++)
					res[j]=max(res[j],rev[j][aa][bb-1]);
			}
		}
		unsigned long long av=0;
		for(int j=1;j<=n;j++)
			av^=(unsigned long long)res[j]*j;
		printf("%llu\n",av);
	}
	return 0;
}