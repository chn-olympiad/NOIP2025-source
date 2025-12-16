#include<bits/stdc++.h>
using namespace std;
#define U unsigned
#define LL long long
LL read(){
	LL u=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){u=u*10+ch-'0';ch=getchar();}
	return u*f;
}
void write(U LL u){
	if(u<10){putchar(u+'0');return;}
	write(u/10);
	putchar(u%10+'0');
}
const LL inf=1e13;
U LL ans;
LL sum[100005][25],n,q,p[25],l2g[50005];
void build(){
	for(int j=1;j<=20;j++){
		for(int i=1;i<=n-p[j]+1;i++){
			sum[i][j]=min(sum[i][j-1],sum[i+p[j-1]][j-1]);
		}
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	l2g[0]=-1;
	p[0]=1;
	for(int i=1;i<=20;i++){
		p[i]=p[i-1]*2;
	}
	for(int i=1;i<=n;i++){
		l2g[i]=l2g[i/2]+1;
		sum[i][0]=read();
		sum[i][0]+=sum[i-1][0];
	}
	q=read();
	for(int i=1;i<=q;i++){
		ans=0;
		int u=read(),v=read();
		for(int j=1;j<=n;j++){
			LL maxx=-inf;
			for(int k=j;k<=n;k++){
				if(k<u)continue;
				if(k-v>=j)break;
				int r=min(k-u+1,j),l=max(1,k-v+1);
				if(l==1){
				    int tt=l2g[r-l];
					maxx=max(maxx,sum[k][0]-min(0ll,min(sum[l][tt],sum[r-p[tt]][tt])));
				}else{
					int tt=l2g[r-l+1];
					maxx=max(maxx,sum[k][0]-min(sum[l-1][tt],sum[r-p[tt]][tt]));
				}

			}
			ans^=maxx;
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}
