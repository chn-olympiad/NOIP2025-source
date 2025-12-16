#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 1e4 + 10,mod = 998244353;
int C,T,n,m,num,a[N],f[N],ans;

struct node{
	int w,v;
};

bool cmp(node x,node y)
{
	return x.v < y.v;
}

int qpow(int x,int y)
{
	int res = 1;
	while(y){
		if(y & 1) res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i = 1; i <= n; i++) scanf("%d",&a[i]);
		sort(a + 1,a + 1 + n);
		num = ans = qpow(2,n);
		if(m == 2){
			if(a[n] / 2 < a[n-1]) printf("%d\n",(ans - qpow(2,n - 2) + mod) % mod);
			else printf("%d\n",ans);
		}
		else if(m == n * 2 - 1){
			printf("%d\n",(ans - 1 + mod) % mod);
		}
		else{
			if(n <= 40){
				ans = 0;node t[N];
				for(int i = 0; i < num; i++){
					int x = 0,tmp = i;
					while(tmp){
						tmp -= tmp & -tmp;
						x++;
					}
//					printf("i = %d\n",i);
					if(x + n <= m){
						ans++;
						continue;
					}
					for(int j = 1; j <= n; j++){
						if((i >> (j - 1)) & 1) t[j].v = a[j] * 2,t[j].w = 1;
						else t[j].v = a[j],t[j].w = 0;
					}
					sort(t + 1,t + 1 + n,cmp);
//					for(int j = 1; j <= n; j++) printf("%d %d\n",t[j].v,t[j].w);
					int sum = 0;tmp = 0;memset(f,0,sizeof(f));
					for(int j = n; j > 0; j--){
						tmp += t[j].w + 1;
						if(tmp > m) break;
						sum += t[j].v / max(2 * t[j].w,1);
					}
//					printf("tmp = %d\n",tmp);
					for(int j = 1; j <= n; j++){
						for(int k = m; k >= t[j].w + 1; k--){
							f[k] = max(f[k],f[k-t[j].w-1] + t[j].v);
						}
					}
					if(f[m] == sum) ans++;
				}
				printf("%d\n",ans);
			}
			else{
				printf("%d\n",ans);
			}
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
