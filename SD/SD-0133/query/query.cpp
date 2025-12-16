#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
int sum[100005];
long long n,a[100005],q,l[100005],r[100005];
int fun(int pos,int len){
	int maxx=-0x3f3f3f3f3f3f3f3f;
	for(int i=max(pos-len+1,1ll); i<=pos; i++){
		int j=i+len-1;
		if(j>n) break;
		maxx=max(maxx,(sum[j]-sum[i-1]));
	}
	return maxx;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	long long t;
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>a[i];
	}
	for(int i=1; i<=n; i++){
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int i=1; i<=q; i++){
		cin>>l[i]>>r[i];
		unsigned long long ans=0;
		for(int j=1; j<=n; j++){
			int k=-0x3f3f3f3f3f3f3f3f;
			for(int L=l[i]; L<=r[i]; L++){
				k=max(k,fun(j,L));
			}
			k*=j;
			ans^=k;
		}
		unsigned long long tans=ans;
		cout<<tans<<'\n';
	}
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
