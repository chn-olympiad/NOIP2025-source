#include<bits/stdc++.h> 
#define ll long long
#define ull unsigned ll
using namespace std;
inline ll Max(ll x,ll y){return x>y?x:y;}
inline ll Min(ll x,ll y){return x<y?x:y;}
inline void cmax(ll &x,ll y){x=Max(x,y);}
inline void cmin(ll &x,ll y){x=Min(x,y);}
/*-----------------*/
const int M=50010;
const ll inf=1e18;
int n,q; ll a[M];
namespace sub1{
    const int N=3010;
    struct TR{
        ll mx[N<<2];
        inline void build(int p,int l,int r){
            mx[p]=-inf;if(l==r) return;int mid=l+r>>1;
            build(p<<1,l,mid),build(p<<1|1,mid+1,r);
        }
        inline void update(int p,int l,int r,int L,int R,ll X){
            if(L<=l&&r<=R){cmax(mx[p],X);return;}int mid=l+r>>1;
            if(L<=mid) update(p<<1,l,mid,L,R,X);
            if(mid<R) update(p<<1|1,mid+1,r,L,R,X);
        }
        inline ll query(int p,int l,int r,int P){
            if(l==r) return mx[p];int mid=l+r>>1;
            if(P<=mid) return Max(query(p<<1,l,mid,P),mx[p]);
            else return Max(query(p<<1|1,mid+1,r,P),mx[p]);
        }
    }tr;
    ll ans[N][N];
    inline void mian(){
        for(int i=1;i<=n;i++){
            tr.build(1,1,n);
            for(int l=1;l<=n-i+1;l++){
                int r=l+i-1;
                tr.update(1,1,n,l,r,a[r]-a[l-1]);
            }
            for(int j=1;j<=n;j++) ans[j][i]=tr.query(1,1,n,j);
        }
        while(q--){
            int L,R;
            scanf("%d%d",&L,&R);
            ull Ans=0;
            for(int i=1;i<=n;i++){
                ll mx=-inf;
                for(int j=L;j<=R;j++) cmax(mx,ans[i][j]);
                Ans^=(ull)i*mx;
            }
            cout<<Ans<<endl;
        }
    }
}
namespace sub2{
    const int N=50010;
    struct TR{
        ll mx[N<<2];
        inline void build(int p,int l,int r){
            mx[p]=-inf;if(l==r) return;int mid=l+r>>1;
            build(p<<1,l,mid),build(p<<1|1,mid+1,r);
        }
        inline void update(int p,int l,int r,int L,int R,ll X){
            if(L<=l&&r<=R){cmax(mx[p],X);return;}int mid=l+r>>1;
            if(L<=mid) update(p<<1,l,mid,L,R,X);
            if(mid<R) update(p<<1|1,mid+1,r,L,R,X);
        }
        inline ll query(int p,int l,int r,int P){
            if(l==r) return mx[p];int mid=l+r>>1;
            if(P<=mid) return Max(query(p<<1,l,mid,P),mx[p]);
            else return Max(query(p<<1|1,mid+1,r,P),mx[p]);
        }
    }tr;
    ll ans[N][40][8]; int lg[40];
    inline ll F(int x,int L,int R){
    	int g=lg[R-L+1];
    	return Max(ans[x][L][g],ans[x][R-(1<<g)+1][g]);
	}
    inline void mian(){
    	for(int i=2;i<=39;i++) lg[i]=lg[i>>1]+1;
    	for(int i=1;i<=n;i++)
    	for(int j=1;j<=32;j++)
    	for(int k=0;k<=7;k++) ans[i][j][k]=-inf;
        for(int i=1;i<=32;i++){
            tr.build(1,1,n);
            for(int l=1;l<=n-i+1;l++){
                int r=l+i-1;
                tr.update(1,1,n,l,r,a[r]-a[l-1]);
            }
            for(int j=1;j<=n;j++) ans[j][i][0]=tr.query(1,1,n,j);
        }
        for(int i=1;i<=n;i++){
        	for(int j=1;(1<<(j-1))<=32;j++)
        	for(int k=1;k+(1<<(j-1))<=32;k++)
        		ans[i][k][j]=Max(ans[i][k][j-1],ans[i][k+(1<<(j-1))][j-1]);
		}
        while(q--){
            int L,R; ull Ans=0;
            scanf("%d%d",&L,&R);
            for(int i=1;i<=n;i++) Ans^=(ull)i*F(i,L,R);
            cout<<Ans<<endl;
        }
    }
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++) a[i]+=a[i-1];
    scanf("%d",&q);
    if(n<=3000&&q<=50) sub1::mian();
    else sub2::mian();
	return 0;
}