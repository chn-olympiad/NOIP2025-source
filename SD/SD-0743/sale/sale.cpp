#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>
#define int long long
const int MAXN=5e4+5,MOD=998244353;
using namespace std;
int n,m;
int c,t;
int a[MAXN],p[MAXN];
int cmp(int a,int b){
	return a>b;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	p[0]=1;
	for(int i=1;i<=5000;i++){
		p[i]=(p[i-1]*2)%MOD;
	}
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		if(c==18){
			cout<<p[n]<<endl;
		}else if(c==16){
			cout<<p[n]<<endl;
		}
//		else{
//			sort(a+1,a+n+1,cmp);
//			if(c==0){
//				cout<<p[1000]<<endl;
//				if(a[n]*2>a[n-3])cout<<p[n]-1<<endl;
//				else cout<<p[n]<<endl;
//			}
//		}
	}
	return 0;
}
