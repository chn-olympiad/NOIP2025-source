#include<bits/stdc++.h>
#define ll long long
#define min(x,y) ((x)<(y)?(x):(y))
using namespace std;
inline ll read(){
	ll x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
const int N=1e5+1;
ll n,m;
ll x,y;
ll f[N][3];
int main(){
//	freopen("candy.in","r",stdin);
//	freopen("candy.out","w",stdout);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	memset(f,0x3f,sizeof(f));
	f[0][2]=0;
	for(ll i=1;i<=n;i++){
		x=read();
		y=read();
		for(int j=1;j<N;j++){
			f[j][2]=min(min(f[j][0],f[j][1]),f[j][2]);
			f[j][0]=min(f[j-1][2],f[j-1][1])+x;
			f[j][1]=f[j-1][0]+y;
			if(min(f[j][2],min(f[j][0],f[j][1]))>m){
				break;
			}
		}
	}
	for(ll i=N-1;i>=0;i--){
		if(min(min(f[i][0],f[i][1]),f[i][2])<=m){
			printf("%lld",i);
			return 0;
		}
	}
	return 0;
}
//9:15 AC
