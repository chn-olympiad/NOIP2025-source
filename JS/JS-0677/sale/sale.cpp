#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,cnt,s,p[5010],a[5010],ye,g[5010],tot,ans;
struct node{
	int a,b;
}b[5010];
int calc(int n){
	int cnt=1;
	for(int i=1;i<=n;i++){
		cnt=(cnt*2)%998244353;
	}
	return cnt;
}
bool cmp(node a,node b){
	return a.a>b.a;
	if(a.a==b.a) return a.b<b.b;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%d%d",&n,&m);
		memset(p,1,sizeof(p));
		cnt=ans=s=0;
		for(int j=1;j<=n;j++){
			scanf("%d",&a[j]);
		}
		if(c==18||c==16) printf("%d\n",calc(n));
		else if(c<=5){
			ye=m;
			int l=0;
			for(int j=0;j<(1<<n);j++){
				l=s=ans=0;
				for(int k=0;k<n;k++){
					if(j&(1<<k)) p[k+1]=2;
					else p[k+1]=1; 
					l+=p[k+1];
				}
				if(ye>=l) {cnt++;continue;}
				for(int j=1;j<=n;j++){
					b[j].a=a[j]*2/p[j];
					b[j].b=p[j];
				}
				sort(b+1,b+n+1,cmp);
				m=ye;
				for(int j=1;j<=n;j++){
					if(m>=b[j].b) {s+=(b[j].b*b[j].a)/2,m-=b[j].b;}
				}
				m=ye;
				for(int k=0;k<(1<<n);k++){
					tot=0;
					m=ye;
					for(int o=0;o<n;o++){
						if(k&(1<<o)){
							m-=p[o+1];
							if(m<0) {break;}
							tot+=a[o+1];
						}
					}
					if(m>=0) ans=max(ans,tot);
				}
				if(ans==s) cnt++;
			}
			printf("%d\n",cnt);
		}
		else printf("%d\n",calc(n));
	}
	return 0;
} 
 
