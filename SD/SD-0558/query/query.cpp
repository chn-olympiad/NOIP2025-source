#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+6;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-')
			f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int n,a[N],k[N],c[N];
inline int lowbit(int x){
	return x&-x;
} 
inline void add(int x,int k){
	for(;x<=n;x+=lowbit(x))
		c[x]+=k;
}
inline int query(int x){
	int ans=0;
	for(;x;x-=lowbit(x))
		ans+=c[x];
	return ans;
} 
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)
		a[i]=read(),add(i,a[i]);
	int q=read();
	while(q--){
		int L=read(),R=read();
		memset(k,128,sizeof(k));
		for(int i=1;i<=n;i++){
			for(int len=L-1;len<R;len++){
				for(int l=i-len;l<=i;l++){
					int r=l+len;
					if(l<1 || r>n)
						continue;
					else
						k[i]=max(k[i],query(r)-query(l-1)); 
				}	
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
			ans=ans^(i*k[i]);
		printf("%llu\n",ans); 
	}
	return 0;
}

