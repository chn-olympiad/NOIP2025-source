#include<cstdio>
#include<cstring>
#include<algorithm>
#include<iostream>
#define ull unsigned long long
using namespace std;
int n,q;
const int minint=-2147483648;
const int MAXN=3e3+5;
ull ans=0;
int a[MAXN];
int b[MAXN];
int c[MAXN][MAXN];
long long mw[MAXN];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	b[0]=0;
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]) ;
		b[i]=b[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			if(j>=i){
				c[i][j]=b[j]-b[j-i];
			}
			else {
				c[i][j]=minint;
			}
		}
	}
	scanf("%d",&q) ;
	for(;q;q--){
		int l,r;
		scanf("%d%d",&l,&r);
		ans=0;
		for(int i=1;i<=n;i++){
			mw[i]=minint;
		}
		for(int i=l;i<=r;i++){
			for(int j=i;j<=n;j++){
				for(int k=j;k>j-i&&k>0;k--){
					mw[k]=max(mw[k],(long long)c[i][j]);
				}
			}
		}
		for(int i=1;i<=n;i++){
			mw[i]*=i;
			ans=ans^(ull)mw[i];
		}
		cout<<ans<<endl;
	}
	return 0; 
} 
