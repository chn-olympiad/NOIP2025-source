#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int N=5e4+5;
ll a[N],pre[N];
ll st[N][40];
ll tr[N*4],tag[N*4];
int ls(int x){
	return x<<1;
}
int rs(int x){
	return x<<1|1;
}

void build(int u,int l,int r){
	tr[u]=-1e11;
	tag[u]=-1e11;
	if(l==r) return;
	int mid=(l+r)/2;
	build(ls(u),l,mid);
	build(rs(u),mid+1,r);
}
void push_down(int u){
	tag[ls(u)]=max(tag[ls(u)],tag[u]);
	tag[rs(u)]=max(tag[rs(u)],tag[u]);
	tr[ls(u)]=max(tr[ls(u)],tag[u]);
	tr[rs(u)]=max(tr[rs(u)],tag[u]);
}
void up(int u,int ul,int ur,int l,int r,ll p){
	if(ul>=l && ur<=r){
		tag[u]=max(tag[u],p);
		tr[u]=max(tr[u],p);
		return;
	}
	push_down(u);
	int mid=(ul+ur)/2;
	if(mid>=l) up(ls(u),ul,mid,l,r,p);
	if(mid<r) up(rs(u),mid+1,ur,l,r,p);
}
ll query(int u,int ul,int ur,int pos){
	if(ul==ur) return tr[u];
	int mid=(ul+ur)/2;
	push_down(u);
	if(mid>=pos) return query(ls(u),ul,mid,pos);
	return query(rs(u),mid+1,ur,pos);
}
int main(){
	
//	system("fc query.out query2.ans");
	freopen("query.in","r",stdin);
//	
//	freopen("query1.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=32;j++){
			st[i][j]=-1e9;
		}
	}
	for(int j=1;j<=32;j++){
		for(int i=j;i<=n;i++){
			ll sum=pre[i]-pre[i-j];
			for(int k=i-j+1;k<=i;k++){
				st[k][j]=max(st[k][j],sum);
			}
		}
	}
//	for(int i=1;i<=n;i++){
//		for(int j=1;j<=4;j++){
//			printf("%lld ",st[i][j]);
//		}
//		printf("\n");
//	}
//	for(int i=1;i<=n;i++) printf("%lld ",pre[i]);
	int q;
	scanf("%d",&q);
	for(;q;q--){
		ull ans=0;
		int l,r;
		scanf("%d%d",&l,&r);
		if(r<=32){
			for(int i=1;i<=n;i++){
				ll res=-1e9;
				for(int j=l;j<=r;j++){
					res=max(res,st[i][j]);
				}
//				printf("%lld\n",res);
				ll tmp=1ull*i*res;
				ans^=tmp;
			}
			
		}else{
//			printf("haha");
			build(1,1,n);
//			printf("a");
			for(int i=l;i<=r;i++){
				for(int j=i;j<=n;j++){
					ll sum=pre[j]-pre[j-i];
					up(1,1,n,j-i+1,j,sum);
				}
			}
//			printf("b");
			for(int i=1;i<=n;i++){
				ll res=query(1,1,n,i);
//				for(int j=l;j<=32;j++){
//					res=max(res,st[i][j]);
//				}
				ll tmp=1ull*i*res;
				ans^=tmp;
			}
			
		}
		printf("%llu\n",ans);
	}
	return 0;
}
