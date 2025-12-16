#include<bits/stdc++.h>
using namespace std;
const int N=50010;
int a[N];
long long s[N];
long long st[N][25];
int b[N];
long long cheak(int l,int r){
	int k=b[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		s[i]=s[i-1]+a[i];
		st[i][0]=s[i];
	}
	b[1]=0;
	for(int i=2;i<=n;i++){
		b[i]=b[i/2]+1;
	} 
	for(int j=1;j<=20;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	int q;
	scanf("%d",&q);
	int l,r;
	while(q--){
		scanf("%d%d",&l,&r);
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			long long mx=-1e18;
			for(int j=min(n-l+1,i);j>=max(1,i-r+1);j--){
				mx=max(mx,cheak(max(i,j+l-1),min(n,j+r-1))-s[j-1]);
			}
			unsigned long long nmx=mx;
			if(mx<0){
				nmx=((unsigned long long)(-1))-(-mx)+1;
			}
			nmx*=i;
			ans^=nmx;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
