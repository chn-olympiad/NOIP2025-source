#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
int n,i,l,r,t,w,a[60000],b[60000],f[60000],p[60000],srs,T;
ull ans[60000];
void read(int &x){
	char ch=getchar();
	int f=0;
	while((ch<'0'||ch>'9')&&ch!='-')ch=getchar();
	if(ch=='-')f=1,ch=getchar();
	x=0;
	while('0'<=ch&&ch<='9')x=x*10+ch-48,ch=getchar();
	if(f)x=-x;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	read(n);
	for(i=1;i<=n;i++)read(a[i]),b[i]=b[i-1]+a[i];
	read(T);
	while(T--){
		read(l);read(r);
		for(i=1;i<l;i++)f[i]=-1e15;
		for(i=l;i<=n;i++)
			f[i]=b[i]-b[i-l];
		t=1;
		for(i=n;i>=1;i--){
			while(t<=w&&p[t]-i+1>l)t++;
			while(t<=w&&f[p[w]]<=f[i])w--;
			p[++w]=i;
			srs=f[p[t]];
			ans[i]^=(ull)i*srs;
		}
	}
	for(i=1;i<=n;i++)cout<<ans[i]<<endl;
	return 0;
}
