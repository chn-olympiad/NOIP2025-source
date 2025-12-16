#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef __int128_t i1;
typedef unsigned long long ULL;
const int N=5e4+10;
const int M=3e3+10;
const LL INF=-0x3f3f3f3f3f3f3f3f;
int n,a[N],q,l,r;
LL s[M],num[M][M];
i1 mod;
i1 p[N];
struct Node{
	int l,r;
}d[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;i++) scanf("%d%d",&d[i].l,&d[i].r);
	p[0]=1;
	for(int i=1;i<=64;i++) p[i]=p[i-1]*2;
	mod=p[64];
	if(n<=3000){
		for(int i=1;i<=n;i++){
			num[i][i+1]=INF;
			for(int j=i;j>=1;j--) num[i][j]=max(num[i][j+1],s[i]-s[j-1]);
		}
		for(int i=1;i<=q;i++){
			int l=d[i].l;
			int r=d[i].r;
			ULL ans=0;
			for(int j=1;j<=n;j++){
				LL res=INF;
				for(int k=j;k<=n;k++){
					if(k-j+1>r) break;
					int len=k-j+1;
					if(k<l) continue;
					LL c=0;
					c+=s[k]-s[j-1];
					if(len<l){
						int p=j-(l-len);
						c+=s[j-1]-s[p];
						c=max(c,c+num[p][max(1,p-(r-l+1)+1)]);
					}else{
						c=max(c,c+num[j-1][max(1,j-(r-len))]);
					}
					res=max(res,c);
				}
//				printf("%lld ",res);
				i1 to=(res%mod+mod)%mod;
				ans^=ULL(to*j);
			}
//			printf("\n");
			cout<<ans<<'\n';
		}
	} 
	return 0;
}

