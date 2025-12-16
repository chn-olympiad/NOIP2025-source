#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int mxn=5e4+26;
const ll inf=-1e17;
int n,q,l,r,a[mxn];
ll s[mxn],ans[mxn],mx;
ull anss;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--){
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++)
			ans[i]=inf;
		for(int i=1;i<=n;i++){
			mx=inf;
			for(int j=min(i+r-1,n);j>=i+l-1;j--){
				mx=max(mx,s[j]-s[i-1]);
				ans[j]>=mx?:ans[j]=mx;
			}
			for(int j=min(i+l-2,n);j>=i;j--)
				ans[j]>=mx?:ans[j]=mx;
		}
		anss=0;
		for(ull i=1;i<=n;i++)
			anss^=i*ans[i];
		printf("%llu\n",anss);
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
