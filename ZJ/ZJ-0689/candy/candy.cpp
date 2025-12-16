#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll read(){
    ll c,w=1,ret=0;
    while((c=getchar())<'0'||c>'9') w=(c=='-'?-1:1);
    ret=c-'0';
    while((c=getchar())>='0'&&c<='9') ret=ret*10+c-'0';
    return w*ret;
}

int const maxn=1e5+5,maxm=1e4+5;
ll const inf=1e16;
int n;
ll m;

struct node{
    ll x,y;
    ll s;
}a[maxn];

bool cmp(node a,node b){
    return a.x<b.x;
}

int ck;
struct info{
    ll w;
    int v;
}c[maxn<<1];

ll f[maxn];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    n=read();
    m=read();
    bool A=1;
     for(int i=1;i<=n;i++){
        a[i].x=read();
        a[i].y=read();
        a[i].s=a[i].x+a[i].y;
        c[++ck]={a[i].x,1};
        c[++ck]={a[i].s,2};
        if(a[i].x!=a[i].y) A=0;
    }
    if(A){
        ll v=inf;
        for(int i=1;i<=n;i++){
            v=min(v,a[i].x);
        }
        cout<<m/v;
	}else if(n<=1000&&m<=10000){
		for(int i=1;i<=ck;i++){
            if(i&1){
                for(int j=m;j>=c[i].w;j--){
                    f[j]=max(f[j],f[j-c[i].w]+1ll);
                }
            }else{
                for(int j=c[i].w;j<=m;j++){
                    f[j]=max(f[j],f[j-c[i].w]+2ll);
                }
            }
        }
	    cout<<f[m];
	}else{
		// wrong 
        ll v=inf;
        for(int i=1;i<=n;i++){
            v=min(v,a[i].s);
        }
        sort(a+1,a+n+1,cmp);
        ll ans=m/v,ss=0;
        for(int i=1;i<=n;i++){
            ss+=a[i].x;
            if(m<ss) break;
            ans=max(ans,i+((m-ss)/v));
        }
        cout<<ans;
    }
    


    return 0;
}
