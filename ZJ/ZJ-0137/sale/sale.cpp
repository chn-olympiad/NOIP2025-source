#include<bits/stdc++.h>
#define ll long long 
using namespace std;
inline int rd(){
	int x=0,y=1;char c=getchar();
	for(;c<'0'||c>'9';c=getchar())if(c=='-')y=-1;
	for(;c>='0'&&c<='9';c=getchar())x=(x<<1)+(x<<3)+(c^48);
	return x*y;
}
const int N=5e3+5,mod=998244353;
int n,m,t,C[N][N],lim[N],pw[N],suf[N];
struct nd{int x,id;}a[N];
void add(int &x,int y){
	x+=y;if(x>=mod)x-=mod;
}
int calc(int n,int m){
	if(n>m||n<0||m<0)return 0;
	return C[m][n];
}
void sol(){
	n=rd();m=rd();
	for(int i=1;i<=n;i++)a[i]={rd(),i};
	sort(a+1,a+n+1,[](nd a,nd b){
		return a.x==b.x?a.id<b.id:a.x>b.x;
	});
	for(int x=1;x<=n;x++){
		lim[x]=n+1;
		for(int i=x+1;i<=n;i++)
			if(a[x].x>=a[i].x*2){lim[x]=i;break;}
	}
	suf[n+1]=0;
	for(int i=n;i;i--)suf[i]=(suf[i+1]+pw[n-i])%mod;
	// for(int i=1;i<=n;i++)cout<<a[i].x<<" \n"[i==n];
	int ans=0;
	for(int z=1;z<=n;z++){
		int pos=n;
		for(int x=z+1;x<=n;x++){
			if(a[z].x>=a[x].x*2)continue;
			int c=a[z].x>a[x].x,mx=n+1;
			while(pos>=x+1&&a[x].x+a[pos].x<a[z].x){
				pos--;
				// if(z==1&&a[1].x==701571330){
				// 	cerr<<x<<' '<<pos<<' '<<a[pos].x+a[x].x<<' '<<a[z].x<<' '<<a[x].x<<'\n';
				// }
			}
			// for(int i=x+1;i<=n;i++)
			// 	if(a[i].x+a[x].x<a[z].x){
			// 		add(c,pw[n-i]),mx=min(mx,i);
			// 		// if(a[1].x==701571330&&z==1&&x==2)cerr<<a[i].x<<' '<<a[x].x<<'\n';
			// 	}
				
			// assert(a[x].x+a[p].x<a[z].x);
			// if(pos+1!=mx){
			// 	for(int i=1;i<=n;i++)cerr<<a[i].x<<' ';
			// 	cerr<<'\n';
			// 	cerr<<pos+1<<' '<<mx<<' '<<x<<' ' <<z<<'\n';
			// 	assert(0);
			// }
			add(c,suf[pos+1]);
			int c0=z-1,c1=x-z-1;
			add(ans,mod-1ll*calc(m-2-c0,c0+c1)*c%mod);
			// cout<<z<<' '<<x<<' '<<c0<<' '<<c1<<' '<<calc(m-2-c0,c0+c1)<<' '<<c<<'\n';
		}
	}
	ans=(ans+pw[n])%mod;
	cout<<ans<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=0;i<N;i++){
		C[i][0]=1;
		if(!i)pw[i]=1;else pw[i]=2ll*pw[i-1]%mod;
		for(int j=1;j<=i;j++)
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
	}
	rd();
	for(t=rd();t--;)sol();
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/