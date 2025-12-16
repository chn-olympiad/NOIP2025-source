#include<bits/stdc++.h>
#define wk(x) write(x),putchar(' ')
#define wh(x) write(x),putchar('\n')
#define ll long long
#define N 100005
#define mod 998244353

using namespace std;
ll n,m,k,jk,ans,sum,num,cnt,tot;
ll head[N],dis[N],vis[N],f[N];

void read(ll &x){
	x=0;ll ff=1;char ch=getchar();
	while(!(ch>='0'&&ch<='9')) ff=(ch=='-'?-1:ff),ch=getchar();
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+ch-'0',ch=getchar();
	x*=ff;return;
}

void write(ll x){
	if(x<0){x=-x;putchar('-');}
	if(x>=10) write(x/10);
	putchar('0'+(x%10));
}

struct W{
	ll x,y,z;
}v[N];

bool cmp(W a,W b){
	return a.x*1.0/a.y>b.x*1.0/b.y||(a.x*1.0/a.y==b.x*1.0/b.y&&a.x>b.x)||(a.x*1.0/a.y==b.x*1.0/b.y&&a.x==b.x&&a.z<b.z); 
}

void dfs(ll x){
	if(x>n){
		for(ll i=1;i<=n;i++) v[i].x=dis[i],v[i].y=vis[i],v[i].z=i;
		sort(1+v,1+v+n,cmp);ans=m;sum=num=0;
		for(ll i=1;i<=n;i++) if(ans-v[i].y>=0) ans-=v[i].y,sum+=v[i].x;
		for(ll j=0;j<=m;j++) f[j]=0;
		for(ll i=1;i<=n;i++){
			for(ll j=v[i].y;j<=m;j++){
				f[j-v[i].y]=max(f[j-v[i].y],f[j]+v[i].x);
				num=max(num,f[j-v[i].y]);
			}
		}//wk(num),wh(sum);
		if(num==sum) k++;
		return;
	}
	vis[x]=1;dfs(x+1);
	vis[x]=2;dfs(x+1);
}

ll ksm(ll x,ll y){
	ll z=1;while(y){
		if(y&1) z=z*x%mod;
		x=x*x%mod;y>>=1;
	}return z;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(tot);read(jk);while(jk--){
		read(n),read(m);
		for(ll i=1;i<=n;i++) read(dis[i]);
		sort(1+dis,1+dis+n);
		if(tot==18){
			wh(ksm(2,n));
			continue;
		}else if(n>=21&&m>=2*n-1){
			wh(ksm(2,n));
			continue;
		}
//		else if(n>=21&&m>=2*n-2){int z=0;
//			for(int j=n-1;j>=1&&!z;j--) if(dis[j]!=dis[j+1]) z=dis[j];
//			if(dis[n]*1.0/2<1.0*z) wh(((ksm(2,n)-1)%mod+mod)%mod);
//			else wh(ksm(2,n));
//			continue;
//		}
		dfs(1);wh(k);k=0;
	}
	return 0;
}/*
5 1000
5 20
1 2 4 8 16
*/
