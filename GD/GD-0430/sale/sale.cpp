#include<bits/stdc++.h>
using namespace std;
const int mod = 998244353;
const int N = 5010;
//long long sum[N];
//void init(){
//	sum[0] = 1;
//	for(int i = 1;i<=5000;++i){
//		sum[i] = sum[i-1]*2%mod;
//	}
//}
int c,t;
int n,m;
int a[N];
bool cmp(int a,int b){
	return a>b;
} 
namespace st1{
	struct node{
		int x;
		double y;
		bool operator<(const node &c)const{
			if(x/y==c.x/c.y){
				return x>c.x;
			}
			return x/y>c.x/c.y;
		}
	}b[N];
	long long work1(int s){
		for(int i = 1;i<=n;++i){
			if(s&(1<<(i-1))){
				b[i] = {a[i],2};
			}else{
				b[i] = {a[i],1};
			}
		}
		sort(b+1,b+n+1);
		long long ans = 0;
		int w = m;
		for(int i = 1;i<=n;++i){
			if(w>=b[i].y){
				w-=b[i].y;
				ans+=b[i].x;
				if(w==0)return ans;
			}
		}
		return ans;
	}
	int f[N],g[N];
	long long work2(int s){
		int f1 = 0,g1 = 0;
		for(int i = 1;i<=n;++i){
			if(s&(1<<(i-1))){
				f[++f1] = a[i];
			}else{
				g[++g1] = a[i];
			}
		}
		sort(f+1,f+f1+1,cmp);
		sort(g+1,g+g1+1,cmp);
		long long ans = 0;
		int w = m;
		int f2 = 1,g2 = 1;
		while(w>0){
			if(g2>g1&&f2>f1)break; 
			if(g2>g1){
				if(w>=2){
					w-=2;
					ans+=f[f2++];
				}else{
					break;
				}
			}else if(f2>f1){
				ans+=g[g2++];
				--w;
			}else{
				if(w&1){
					ans+=g[g2++];
					--w;
				}else if(g2<g1){
					w-=2;
					if(f[f2]>=g[g2]+g[g2+1]){
						ans+=f[f2++];
					}else{
						ans+=g[g2++];
						ans+=g[g2++];
					}
				}else{
					if(f[f2]>=g[g2]){
						ans+=f[f2++];
						w-=2;
					}else{
						--w;
						ans+=g[g2++];
					}
				}
			}
		}
		return ans;
	}
	void solve(){
		int ans = 0;
		for(int s = 0;s<(1<<n);++s){
			if(work1(s)==work2(s))++ans; 
		}
		printf("%d\n",ans);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//init();
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i = 1;i<=n;++i){
			scanf("%d",&a[i]);
		}
		st1::solve();
	}
	return 0;
}
