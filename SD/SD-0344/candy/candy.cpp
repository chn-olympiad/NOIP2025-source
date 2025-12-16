#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef pair<int,int> pii;
#define fi first
#define se second
pii a[100010];
LL b[100010],c[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	LL m,mm;
	scanf("%d%lld",&n,&m);
	mm=m;
	for(int i=1,x,y;i<=n;i++){
		scanf("%d%d",&x,&y);
		a[i].fi=b[i]=x;
		a[i].se=y;
		c[i]=x+y;
	}
	sort(b+1,b+n+1);
	sort(c+1,c+n+1);
	LL aans=(m*1ll/c[1])<<1ll,ans=0;
	m%=c[1];
	ans=aans;
//	for(;ii<=n;ii++){
//		ans+=b[ii];
//		if(ans>m){
//			ans-=b[ii];
//			m-=ans;
//			break;
//		}
//		aans++;
//	}
//	int fg=0,rp;
//	LL bans=0,nw=0;
//	for(int i=ii,j;i<=n;){
//		bans=nw=0;
//		for(j=i;j<=n;j++){
//			bans+=b[j],nw++;
//			if(bans>m+c[1]){
//				bans-=b[j],nw--;
//				if(nw>2){
//					aans+=nw-2;
//					m=m+c[1]-bans;
//					cout<<nw<<'$'<<b[j]+b[j+1]<<'$'<<m<<endl;
//				}else fg=1;
//				break;
//			} 
//		}
//		if(j>n){
//			if(nw>2){
//				aans+=nw-2;
//				m=m+c[1]-bans;
//			}
//		}
//		if(fg||rp++)break;
//		i=j;
//	}
	for(int i=1;i<=n;i++)b[i]+=b[i-1];
	for(int i=0;m+c[1]*i<=mm;i++){
		int j=upper_bound(b+1,b+n+1,m+c[1]*i)-b-1;
		aans=max(aans,ans-2*i+j);
	}
//	for(int i=1;i<=n;i++){
//		printf("%d %d\n",b[i],c[i]);
//	}
//	cout<<m<<endl;
	printf("%lld\n",aans);
	return 0;
}

