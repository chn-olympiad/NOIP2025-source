#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int sz=50000;
const int inf=2e9;
int n,a[sz+5],q,l,r;
int L[sz+5],R[sz+5];
int s[sz+5];
int mx[sz+5],nmx;
ull ans;
void bf(){
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(int i=1;i<=q;i++){
		l=L[i],r=R[i];
		for(int i=1;i<=n;i++) mx[i]=-inf;
		for(int i=1;i+l-1<=n;i++){
			nmx=-inf;
			for(int j=min(n,i+r-1);j>=i+l-1;j--){
				nmx=max(nmx,s[j]-s[i-1]);
				mx[j]=max(mx[j],nmx);
			}
			for(int j=i+l-2;j>=i;j--) mx[j]=max(mx[j],nmx);
		}
		ans=0;
		for(int i=1;i<=n;i++) ans^=(ull)mx[i]*i;
		printf("%llu\n",ans);
	}
}
bool flb;
ll mx3[33];
ll mx2[33][33];
ull fans[33][33];
ll sum[sz+5],nmx2;
const ll inf2=1e18;
void solveb(){
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++){
		for(int j=1;j<=32;j++) mx3[j]=-inf2; 
		for(int j=max(1,i-31);j<=i;j++)
			for(int k=i;k-j+1<=32&&k<=n;k++)
				mx3[k-j+1]=max(mx3[k-j+1],sum[k]-sum[j-1]);
		nmx2=-inf2;
		for(int j=1;j<=32;j++)
			for(int k=j;k<=32;k++){
			 	nmx2=max(nmx2,mx3[k]);
			 	fans[j][k]+=(ull)nmx2*i;
			}
	}
	for(int i=1;i<=q;i++) printf("%llu\n",fans[L[i]][R[i]]);
}
void solve(){
	scanf("%d",&q);
	flb=1;
	for(int i=1;i<=q;i++){
		scanf("%d%d",&L[i],&R[i]);
		flb&=(R[i]<=32);
	}
	if(flb) solveb();
	else bf();
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	solve();
	fclose(stdin);
	fclose(stdout);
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
