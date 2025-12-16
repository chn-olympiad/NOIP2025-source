#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1005;
const int mod=998244353;
int c,t;
int n,m;
int f[N];
int a[N];
int v[N];
int b[N];
bool cmp(int x,int y){
	if(a[x]*v[y]==a[y]*v[x])return a[x]>a[y];
	return a[x]*v[y]>a[y]*v[x];
}
int read(){
	int w=1,ret=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')w=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ret=ret*10+c-'0';
		c=getchar();
	}
	return w*ret;
}
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),m=read();
		for(int i=0;i<n;i++){
			a[i]=read();
			b[i]=i;
		}
		int ans=0;
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<n;j++){
				if(i>>j&1)v[j]=2;
				else v[j]=1;
			}
			sort(b,b+n,cmp);
			int tmp=0;
			int cnt=0;
			for(int j=0;j<n;j++){
				int id=b[j];
				if(tmp+v[id]<=m){
					tmp+=v[id];
					cnt+=a[id];
				}
			}
			for(int j=0;j<=m;j++)f[j]=0;
		 	for(int j=0;j<n;j++){
		 		int id=b[j];
		 		for(int l=m;l>=v[id];l--){
		 			f[l]=max(f[l],f[l-v[id]]+a[id]);
				}
			}
			if(f[m]==cnt){
				ans++; 
			}
		}
		write(ans),puts(""); 
	}
	return 0;
}
