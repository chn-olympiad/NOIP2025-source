#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>
#define int long long
const int MAXN=5e4+5;
using namespace std;
int n,q,l,r;
int a[MAXN],s[MAXN];
int b[MAXN],o[MAXN];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%lld",&q);
	for(int i=1;i<=q;i++){
		scanf("%lld%lld",&l,&r);
		for(int i=n;i-l+1>=1;i--){
			b[i]=s[i]-s[i-l];
		}
		for(int i=1;i<=n;i++){
			o[i]=max(o[i-1],b[i]);
			if(i>l&&o[i-1]!=b[i-l])o[i]=max(o[i-1],b[i]);
			else{
				for(int j=i-l+1;j<=i;j++){
					o[i]=max(o[i],b[j]);
				}
			}
		}
		int p=o[1];
		for(int i=2;i<=n;i++){
			p^=(i*o[i]);
		}
		cout<<p<<endl;
	}
	return 0;
}
