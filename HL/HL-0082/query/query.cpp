#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<queue>
#include<vector>
#include<cmath>
#define ll long long
using namespace std;
const int N=5e4+10;
const long long MOD=4611686018427387904;
int a[N];
ll f[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,p,L,R;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		f[i]=f[i-1]+a[i];
	}
	scanf("%d",&p);
	for(int q=1;q<=p;q++){
		scanf("%d%d",&L,&R);
		int len=L;
		ll maxn=-0x3f3f3f3f3f3f3f3f;
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				if(r-l+1==len&&f[r]-f[l-1]>maxn){
					maxn=f[r]-f[l];
				}
			}
		}
		ll ans=0;
		for(int i=1;i<=n;i++){
			ans^=maxn%MOD*i;
		}
		printf("%lld\n",ans);
	}
	return 0;
}