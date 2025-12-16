#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
ll read(){
	ll k=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9') {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		k=(k<<1)+(k<<3)+ch-48;
		ch=getchar();
	}
	return k*f;
}
ll n,a[50005],sum[50005];
ll k[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)
		a[i]=read(),a[i]+=a[i-1];
	int Q=read();
	while(Q--){
		memset(k,-0x3f,sizeof(k));
		int L=read(),R=read();
		for(int len=L;len<=R;len++)
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				for(int p=l;p<=r;p++){
					k[p]=max(k[p],a[r]-a[l-1]);
				}
					
			}
		ull ans=0;
		for(int i=1;i<=n;i++)
			ans^=(i*k[i]);
		cout<<ans<<"\n";
	}
	return 0;
}


