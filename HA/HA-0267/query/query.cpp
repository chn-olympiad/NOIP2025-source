#include<bits/stdc++.h>
#define N 50001
#define ll long long
#define mod 18446744073709551616
using namespace std;
int n,a[N],q,l,r;
ll now,ans[N][N],id[N][N],nowid;
struct tree{
	int l,r;
	ll sum;
}t[4*N];
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
inline void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	char ch[20];
	int cnt=0;
	while(x>0){
		ch[++cnt]=x%10+'0';
		x/=10;
	}
	while(cnt) putchar(ch[cnt--]);
	putchar('\n');
	return ;
}
void build(int l,int r,int p){
	t[p].l=l;
	t[p].r=r;
	if(l==r){
		t[p].sum=a[l];
		return ;
	}
	int mid=(l+r)/2;
	build(l,mid,p*2);
	build(mid+1,r,p*2+1);
	t[p].sum=t[p*2].sum+t[p*2+1].sum;
	return ;
}
ll query(int l,int r,int p){
	if(t[p].l<=l&&t[p].r<=r) return t[p].sum;
	int mid=(t[p].l+t[p].r)/2;
	ll sum=0;
	if(l<=mid) sum+=query(l,r,p*2);
	if(mid<r) sum+=query(l,r,p*2+1);
	return sum;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read();
	build(1,n,1);
	q=read();
	memset(ans,-0x3f,sizeof(ans));
	for(int i=1;i<=n;i++)
	for(int j=1;j+i-1<=n;j++){
		ll sum=query(j,j+i-1,1);
		for(int k=j;k<=j+i-1;k++){
			if(ans[i][k]<sum){
				ans[i][k]=max(ans[i][k],sum);
				id[i][k]=j;
			}
		}
	}
	while(q--){
		l=read();
		r=read();
		now=0;
		for(int i=l;i<=r;i++)
		for(int j=1;j<=n;j++){
			now^=ans[i][j]*id[i][j]%mod;
		}
		write(now);
	}
	return 0;
}
