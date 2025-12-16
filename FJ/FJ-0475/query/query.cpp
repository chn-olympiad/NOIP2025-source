#include<bits/stdc++.h>
#define int long long
using namespace std;
int read();
int n,q,a[50010];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	while(q--){
		int L=read(),R=read();
		int s=0;
		for(int i=1;i<=n;i++){
			int maxn=-1e18;
			for(int l=max(0ll,i-R);l<i;l++){
				for(int r=max(i,l+L);r<=min(n,l+R);r++){
					maxn=max(maxn,a[r]-a[l]);
				}
			}
			s^=maxn*i;
		}
		cout<<(unsigned int)s<<endl;
	}
	return 0;
}
int read(){
	int ret=0,sg=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')sg=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ret=ret*10+c-'0';
		c=getchar();
	}
	return ret;
}
