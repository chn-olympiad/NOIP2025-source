#include <bits/stdc++.h>

using namespace std;

typedef unsigned long long ull;
typedef long long ll;

const int maxn=5e4+5;
const ll inf=0x3f3f3f3f3f3f3f3f;
int a[maxn],que[maxn],head,tail;
ll f[maxn];

inline void write(ull x){
	if(x/10) write(x/10);
	putchar(x%10+'0');
}

int main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	int n,q;
	
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	scanf("%d",&q);
	
	while(q--){
		int l,r;
		scanf("%d %d",&l,&r);
		if(l==r){
			ll t=0;
			for(int i=1;i<=l;i++){
				t+=a[i];
			}
			for(int i=1;i+l-1<=n;i++){
				f[i]=t;
				t-=a[i];
				t+=a[i+l];
			}
			head=1;
			tail=0;
			ull res=0;
			for(int i=1;i<=n;i++){
				while(head<=tail&&que[head]+l-1<i) head++;
				if(i<=n-l+1){
					while(head<=tail&&f[i]>f[que[tail]]) tail--;
					que[++tail]=i;
				}
				ull pp=f[que[head]]*i;
				res^=pp;
			}
			write(res);
			puts("");
		}else{
			ull res=0;
			for(int i=1;i<=n;i++){
				f[i]=0;
				head=1;
				tail=0;
				for(int j=i+1;j<=n;j++){
					if(j-i+1>r) break;
					f[j]=f[j-1]+a[j];
				}
				for(int k=min(n,i+r-1);k-i+1>=l;k--){
					while(tail&&f[que[tail]]<f[k]) tail--;
					que[++tail]=k;
				}
				int qr=i+l;
				ll t=0,ret=-inf;
				for(int j=i;j>=1;j--){
					if(i-j+1>r) break;
					t+=a[j];
					while(head<=tail&&que[head]-j+1>r) head++;
					qr--;
					if(qr<=n){
						while(head<=tail&&f[que[tail]]<f[qr]) tail--;
						que[++tail]=qr;
					}
					if(qr<=n) ret=max(ret,t+f[que[head]]);
				}
				// printf("kk%d\n",ret);
				ull pp=ret*i;
				res^=pp;
			}
			write(res);
			puts("");
		}
	}
	
	return 0;
}