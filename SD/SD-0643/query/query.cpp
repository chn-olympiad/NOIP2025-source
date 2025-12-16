#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std; 
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-48;
		ch=getchar();
	}
	return x*f;
}
int a[100005];
ull sec[65];
int sum[3005][3005];
int ans[3005];
signed main(){ 
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	sec[0]=1;
	for(int i=1;i<=63;i++) sec[i]=sec[i-1]*2;
	__int128 MOD=sec[63];
	MOD*=2;
	int n=read();
	for(int i=1;i<=n;i++) a[i]=read();
	int q=read();
	for(int l=1;l<=n;l++){
		sum[l][l]=a[l];
		for(int r=l+1;r<=n;r++){
			sum[l][r]=sum[l][r-1]+a[r];
		}
	}
	while(q--){
		int L=read(),R=read();
		for(int i=1;i<=n;i++) ans[i]=-1e18;
		for(int l=1;l<=n;l++){
			int maxxx=-1e18;
			for(int r=min(R+l-1,n);r-l+1>=L;r--){
				maxxx=max(maxxx,sum[l][r]);
				ans[r]=max(ans[r],maxxx);
			}
			for(int k=l;k<=L+l-1;k++) ans[k]=max(ans[k],maxxx);
		}
		ull an=0;
		for(int i=1;i<=n;i++){
			if(ans[i]<0) ans[i]=MOD+ans[i];
			if(i==1) an=i*ans[i]%MOD;
			else an=an^(i*ans[i]%MOD);
		}
		cout<<an<<'\n';
	} 
	return 0;
}
