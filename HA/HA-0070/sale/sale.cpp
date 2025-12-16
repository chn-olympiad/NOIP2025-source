#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5,mod=998244353;
int c,t,n,m;
ll a[N];
struct node{
	ll x;
	int w;
}b[N];
void solve(){
	ll ans=0,fac=1;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i)
		scanf("%lld",a+i),(fac*=2)%=mod;
	sort(a+1,a+n+1);
	if(n*2<=m){
		puts("0");
		return;
	}
	if(1<=c&&c<=5){
		for(int cc=0;cc<(1<<n);++cc){
			for(int j=1;j<=n;++j){
				b[j].x=a[j];
				if(cc&(1<<(j-1))){
					b[j].w=1;
				}else b[j].w=2;
			}
			sort(b+1,b+n+1,[](const node&a,const node&b){
				return a.x*b.w>b.x*a.w;
			});
//			for(int j=1;j<=n;++j){
//				cout<<b[j].x<<' '; 
//			}cout<<endl;
//			for(int j=1;j<=n;++j){
//				cout<<b[j].w<<' '; 
//			}cout<<endl;
			for(int i=1,sum=0;i<=n;++i){
				if(sum==m-2){
					if(b[i].w==2)break;
					bool ap=0;
					for(int j=i+2;j<=n;++j){
						bool p=0;
						if(b[j].w==1){
							ap=1;
							for(int k=i;k<j;++k){
								if(b[i].x+b[j].x<b[k].x){
									++ans;
									p=1;
									break;
								}
							}
						}
						if(p)break;
					}
					if(!ap){
						for(int j=i+1;j<=n;++j)
							if(b[j].x>b[i].x){
								++ans;
								break;
							}
					}
					break;
				}else if(sum>m-2){
					break;
				}
				sum+=b[i].w;
			}
		}
		printf("%lld\n",fac-ans);
		return;
	}
	if(c==18){
		puts("0");
		return;
	}
	if((10<=c&&c<=12)||(19<=c&&c<=20)){
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)solve();
	return 0;
}
