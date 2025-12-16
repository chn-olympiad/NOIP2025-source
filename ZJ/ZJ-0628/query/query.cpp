#include <bits/stdc++.h>
using namespace std;
int n,q,a[50005],b[50005];
long long k1[50005];
int read(){
	int y=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=0;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		y=(y<<3)+(y<<1)+(c^'0');
		c=getchar();
	}
	return f?y:-y;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	b[0]=0;
	for(int i=1;i<=n;i++){
		a[i]=read();
		b[i]=b[i-1]+a[i];
	}
	q=read();
	for(int i=0;i<q;i++){
		unsigned long long ans;
		for(int j=1;j<=n;j++)
			k1[j]=-100000007;
		int l,r;
		l=read(),r=read();
		for(int j=l;j<=r;j++){
			for(int k=1;k<=n-j+1;k++){
				long long nw=b[k+j-1]-b[k-1];
				for(int x=k;x<k+j;x++)
					k1[x]=max(k1[x],nw);
			}
		}
		unsigned long long x=k1[1];
		ans=x;
		for(int j=2;j<=n;j++){
			unsigned long long x=k1[j]*j;
			ans=ans^(x);
		}
		cout<<ans<<endl;
	}
}
