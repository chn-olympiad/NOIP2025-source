#include<bits/stdc++.h>
using namespace std;
#define pn putchar('\n')
#define ps putchar(' ')
typedef long long ll;

template<typename T> void re(T &t){
	char ch=getchar();int f=1;t=0;
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	do{
		(t=((t<<1)+(t<<3)))+=ch^48;
		ch=getchar();
	}while(ch>='0' && ch<='9');
	t*=f;
}

void wr(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) wr(x/10);
	putchar(x%10+'0');
}

int c,t;
int n,m;

ll f[5005];
struct node{
	ll va,xs;
	int id;
}a[5005];

bool cmp(node x,node y){
	if(x.va*(3ll-x.xs)==y.va*(3ll-y.xs)){
		if(x.va==y.va) return x.id<y.id;
		return x.va>y.va;
	}
	return x.va*(3ll-x.xs)>y.va*(3ll-y.xs);
}

bool cmp1(node x,node y){
	return x.id<y.id;
}

const int mod=998244353;

void mo(ll &x){
	if(x+1==mod) x=0;
	else ++x;
}

ll ans;

ll qs(ll x,int y){
	ll res=1;
	for(int i=y;i;x=(x*x)%mod,i>>=1)
		if(i&1) res=(res*x)%mod;
	return res%mod;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	re(c),re(t);
	while(t--){
		re(n),re(m);
		//wr(n),ps,wr(m),pn;
		if(n<=40){
			ans=0;
			for(int i=1;i<=n;i++) re(a[i].va),a[i].id=i;
			for(ll q=0;q<(1<<n);q++){
				memset(f,0,sizeof f);
				for(int i=1;i<=n;i++){
					a[i].xs=((q>>(n-i))&1)+1;
					//wr(a[i].xs),ps;
				}
				//pn;
				for(int i=1;i<=n;i++){
					for(int j=m;j>=a[i].xs;j--){
						f[j]=max(f[j],f[j-a[i].xs]+a[i].va);
					}
				}
				sort(a+1,a+1+n,cmp);
				ll cnt=0;
				ll k=m;
				//for(int i=1;i<=n;i++) wr(a[i].va),ps;pn;
				for(int i=1;i<=n;i++){
					if(k>=a[i].xs){
						k-=a[i].xs;
						cnt+=a[i].va;
					}
				}
				//wr(f[m]),ps,wr(cnt),pn;
				if(cnt==f[m]) mo(ans);
				sort(a+1,a+1+n,cmp1);
			}
			wr(ans),pn;
		}
		else{
			wr(qs(2ll,n)),pn;
		}
	}
	return 0;
}
//Chtholly bless me!
//If happiness has a color it must be the blue dyed by the last red.
//What do you do at the last of the world? Are you busy Will you save us?
//Wish you give me good luck.

