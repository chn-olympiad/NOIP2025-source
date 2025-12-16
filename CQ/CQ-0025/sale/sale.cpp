#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t,n,m,a[5001],L[5001],R[5001];
ll C[5001][5001],P[5001];
const int mod=998244353;
struct node{
	int a,w,k;
	node(int a=0,int w=0,int k=0):a(a),w(w),k(k){}
}now[10001];
bool cmp(node x,node y){
	if(x.a*y.w!=y.a*x.w) return x.a*y.w>y.a*x.w;
	else if(x.a!=y.a) return x.a>y.a;
	else return x.k<y.k;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=0;i<=5000;i++) P[0]=C[i][0]=1;
	for(int i=1;i<=5000;i++) for(int j=1;j<=i;j++) C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
	for(int i=1;i<=5000;i++) P[i]=P[i-1]*2%mod;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]),L[i]=R[i]=0;
		for(int i=1;i<=n;i++){
			now[i*2-1]=node(a[i],2,i);
			now[i*2]=node(a[i],1,i);
		}
		sort(now+1,now+1+n*2,cmp);
		for(int i=1;i<=n*2;i++){
			if(!L[now[i].k]) L[now[i].k]=i;
			else R[now[i].k]=i;
		}
		ll s=P[n];
		for(int l=1;l<n*2;l++){
			for(int r=l+1;r<=n*2;r++){
				if(now[l].k!=now[r].k&&now[l].w==1&&now[r].w==2){
					int x=0,y=0,z=0,N=0;
					for(int i=1;i<=n;i++){
						if(i!=now[l].k&&i!=now[r].k){
							if(l<L[i]&&R[i]<r) N++;
							else{
								if(R[i]<l) x++;
								else{
									if(L[i]>r) z++;
									else{
										if(L[i]<l) y++;
									}
								}
							}
						}
					}
					if(N) continue;
					ll k=0;
					for(int j=0;j<=m-2&&j<=y;j++){
						ll rst=m-2-j;
						if(rst>=x) (k+=C[x][rst-x]*C[y][j])%=mod;
					}
					for(int j=r+1,p=0;j<=n*2;j++){
						if(now[j].w==1){
							p++;
							if(now[r].a>now[l].a+now[j].a){
								(s+=mod-k*P[z-p]%mod)%=mod;
							}
						}
					}
					if(now[l].a<now[r].a) (s+=mod-k)%=mod;
				}
			}
		}
		printf("%lld\n",s);
	}
	return 0;
}
