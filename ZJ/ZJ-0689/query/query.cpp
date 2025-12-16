#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define mid ((l+r)>>1)
inline ll read(){
    ll c,w=1,ret=0;
    while((c=getchar())<'0'||c>'9') w=(c=='-'?-1:1);
    ret=c-'0';
    while((c=getchar())>='0'&&c<='9') ret=ret*10+c-'0';
    return w*ret;
}

int const maxn=5e4+5;
ll const inf=1e18;
int n;
ll a[maxn];
ll s[maxn];

struct seg{
    ll c[maxn<<2];

    void up(int p){
        c[p]=min(c[p<<1],c[p<<1|1]);
    }

    void build(int l=0,int r=n,int p=1){
        if(l==r){
            c[p]=s[l];
            return;
        }  
        build(l,mid,p<<1);
        build(mid+1,r,p<<1|1);
        up(p);
    }

    ll query(int L,int R,int l=0,int r=n,int p=1){
    //	cout<<L<<' '<<R<<' '<<l<<' '<<r<<'\n';
        if(l>=L&&r<=R){
            return c[p];
        }
        if(R<=mid) return query(L,R,l,mid,p<<1);
        if(mid<L) return query(L,R,mid+1,r,p<<1|1);
        return min(query(L,R,l,mid,p<<1),query(L,R,mid+1,r,p<<1|1));
    }

}t;

void print(__int128 x){
	if(x/10) print(x/10);
	putchar(x%10+48);
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=n;i++){
        s[i]=s[i-1]+a[i];
    }

    t.build();
    
    __int128 mod=1;
    for(int i=1;i<=64;i++) mod<<=1;
    
	int q=read();
    for(int i=1,l,r;i<=q;i++){
        l=read(),r=read();
        ll k=-inf;
        __int128 ans=0;
        for(int p=1;p<=n;p++){
    		k=-inf;
        	for(int st=p;st<=n;st++){
        		int L=st-r+1,R=st-l+1;
        		R=min(R,p);
        		L=max(1,L);
        		//cout<<L<<' '<<R<<' '<<p<<'\n';
        		if(L>R) continue;
        		k=max(k,s[st]-t.query(L-1,R-1));
			}
			ans=(ans^((p*k+mod)%mod));
//			print(((i*k+mod)%mod));
//			puts("");
		}
        print(ans);
        puts("");
    }



	
    return 0;
}
/*


goodbye OI!
I have no chance anymore.
but I believe we'll meet CS in bright future.
Only left is my valuable memory and my original love.



*/
