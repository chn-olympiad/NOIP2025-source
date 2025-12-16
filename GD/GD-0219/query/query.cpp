#include<bits/stdc++.h>
#define uLL unsigned long long
#define LL long long
#define N 50005
using namespace std;
int n,q,a[N],lg[N];
LL s[N],tag[12005],st[3005][3005][13],st1[N][33][13];
void Update(int k,int l,int r,int s,int t,LL v){
	if(s<=l&&r<=t){
		tag[k]=max(tag[k],v);
		return;
	}
	int ls(k<<1),rs(k<<1|1),mid(l+r>>1);
	if(s<=mid) Update(ls,l,mid,s,t,v);
	if(t>mid) Update(rs,mid+1,r,s,t,v);
}
LL Query(int k,int l,int r,int x){
	if(l==r) return tag[k];
	int ls(k<<1),rs(k<<1|1),mid(l+r>>1);
	if(x<=mid) return max(tag[k],Query(ls,l,mid,x));
	return max(tag[k],Query(rs,mid+1,r,x));
}
LL Ask(int i,int l,int r){
	int k(lg[r-l+1]);
	return max(st[i][l][k],st[i][r-(1<<k)+1][k]);
} 
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i(1);i<=n;++i) scanf("%d",&a[i]);
	if(n<=3000){
		for(int i(2);i<=n;++i) lg[i]=lg[i>>1]+1;
		for(int i(1);i<=n;++i) s[i]=s[i-1]+a[i];
		for(int len(1);len<=n;++len){
			memset(tag,-0x3f,sizeof(tag));
			for(int l(1);l<=n-len+1;++l){
				int r(l+len-1);
				Update(1,1,n,l,r,s[r]-s[l-1]);
			}
			for(int i(1);i<=n;++i)
				st[i][len][0]=Query(1,1,n,i);
		}
		for(int i(1);i<=n;++i)
			for(int k(1);k<13;++k)
				for(int j(1);j+(1<<k)-1<=n;++j)
					st[i][j][k]=max(st[i][j][k-1],st[i][j+(1<<k-1)][k-1]);
	}
	else{
		for(int i(2);i<=n;++i) lg[i]=lg[i>>1]+1;
		for(int i(1);i<=n;++i) s[i]=s[i-1]+a[i];
		for(int len(1);len<=32;++len){
			memset(tag,-0x3f,sizeof(tag));
			for(int l(1);l<=n-len+1;++l){
				int r(l+len-1);
				Update(1,1,n,l,r,s[r]-s[l-1]);
			}
			for(int i(1);i<=n;++i)
				st[i][len][0]=Query(1,1,n,i);
		}
		for(int i(1);i<=n;++i)
			for(int k(1);k<13;++k)
				for(int j(1);j+(1<<k)-1<=32;++j)
					st[i][j][k]=max(st[i][j][k-1],st[i][j+(1<<k-1)][k-1]);
	}
	scanf("%d",&q);
	while(q--){
		int l,r;scanf("%d%d",&l,&r);
		if(n<=3000){
			uLL ans(0);
			for(int i(1);i<=n;++i)
				ans^=(uLL)i*Ask(i,l,r);
			printf("%llu\n",ans);
		}
		else{
			uLL ans(0);
			for(int i(1);i<=n;++i)
				ans^=(uLL)i*Ask(i,l,r);
			printf("%llu\n",ans);
		}
	}
	return 0;
}
