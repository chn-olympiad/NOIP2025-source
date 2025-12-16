#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
const int N=5e4+5;
const ll inf=1e18;
const ull INF=18446744073709551615;
int n,m,s[N],l,r,p;
ll res[N],sum[N],tot;
ull anss,ans;
int read(){
	int t=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while('0'<=c&&c<='9') t=t*10+c-'0',c=getchar();
	return f*t;
}void write(ull x){
	if(x>9) write(x/10);
	putchar('0'+x%10);	
}int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) s[i]=read(),sum[i]=sum[i-1]+s[i];
	m=read();
	for(int i=1;i<=m;i++){
		l=read();r=read();ans=0;
		for(int j=1;j<=n;j++) res[j]=-inf;
		for(int len=l;len<=r;len++){
			for(int j=1,k=len;k<=n;j++,k++){
				tot=sum[k]-sum[j-1];
				for(int p=j;p<=k;p++) res[p]=max(res[p],tot);
			}
		}for(int j=1;j<=n;j++){
			res[j]*=j;
			if(res[j]<0) anss=INF+res[j]+1;
			else anss=res[j];
			ans^=anss;
		}write(ans);putchar('\n');
	}
return 0;}
