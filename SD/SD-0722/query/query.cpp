#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
inline int read(){
	int sum=0,f=1;char c=getchar();
	while(c>'9'||c<'0'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){sum=(sum<<1)+(sum<<3)+(c^'0');c=getchar();}
	return sum*f;
}
int a[100500],mod=18446744073709551616; 
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int n=read();
	for(int i=1;i<=n;++i){
		a[i]=read();
		a[i]+=a[i-1];
	}
	int q=read();
	while(q--){
		int L=read(),R=read(),res=0;
		vector<int> v(n,0);
		for(int j=L;j<=R;++j){
			for(int i=j;i<=n-j;++i){
				int x=0;
				for(int k=i;k<=i+j;++k){
					x=max(x,a[k]-a[k-j]);
				}
				v[i]=max(v[i],x*i);
			}
		}
		for(int i=1;i<=n;++i){
			res+=v[i];
			res%=mod;
		}
		cout<<res<<'\n';
	}
}
