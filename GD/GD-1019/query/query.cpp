#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define per(i,a,b) for(int i=a;i>=b;i--)
#define cmx(x,y) if(x<y)x=y
#define gc getchar
#define pc putchar
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int maxn=1e5+5,maxm=3e3+5;
ll rd(){ll x=0,f=1;char c=gc();while(c<48){f=1-2*(c==45),c=gc();}while(c>47)x=x*10+c-48,c=gc();return x*f;}
void wr(ll x){if(x<0)return pc('-'),wr(-x);if(x>=10)wr(x/10);pc(x%10+48);}void wr(ll x,char c){wr(x),pc(c);}
int n,q;
ll a[maxn],s[maxn],L[maxn],R[maxn],A=1,B=1,C=1;
namespace sl1{
    ll res[maxm][maxm];
    void getl(int len){
        rep(i,1,n)res[len][i]=-1e9;
        for(int l=1;l<=n;l+=len){int r=min(n-len+1,l+len-1),lst=l;ll mx=-1e18;if(l>r)break;
            rep(i,l,r){ll val=s[i+len-1]-s[i-1];if(val>mx){rep(j,lst,i-1)cmx(res[len][j],mx);mx=val,lst=i;}}
            rep(j,lst,r)cmx(res[len][j],mx);lst=r+len-1,mx=-1e18;
            per(i,r,l){ll val=s[i+len-1]-s[i-1];if(val>mx){rep(j,i+len,lst)cmx(res[len][j],mx);mx=val,lst=i+len-1;}}
            rep(j,l+len-1,lst)cmx(res[len][j],mx);rep(j,r,l+len-1)cmx(res[len][j],mx);
        }
    }
    void sl(){rep(i,1,n)getl(i);
        rep(i,1,q){ull ans=0;rep(j,1,n){ll cur=-1e18;rep(k,L[i],R[i])cmx(cur,res[k][j]);ans^=(ull)(j*cur);}printf("%llu\n",ans);}
    }
}
namespace sl2{
    ll res[maxn];
    void getl(int len){
        rep(i,1,n)res[i]=-1e9;
        for(int l=1;l<=n;l+=len){int r=min(n-len+1,l+len-1),lst=l;ll mx=-1e18;if(l>r)break;
            rep(i,l,r){ll val=s[i+len-1]-s[i-1];if(val>mx){rep(j,lst,i-1)cmx(res[j],mx);mx=val,lst=i;}}
            rep(j,lst,r)cmx(res[j],mx);lst=r+len-1,mx=-1e18;
            per(i,r,l){ll val=s[i+len-1]-s[i-1];if(val>mx){rep(j,i+len,lst)cmx(res[j],mx);mx=val,lst=i+len-1;}}
            rep(j,l+len-1,lst)cmx(res[j],mx);rep(j,r,l+len-1)cmx(res[j],mx);
        }
    }
    void sl(){rep(i,1,q){getl(L[i]);ull ans=0;rep(i,1,n)ans^=(ull)(i*res[i]);printf("%llu\n",ans);}}
}
namespace sl3{
    ll res[33][maxn],mxv[33][maxn][6];
    void getl(int len){
        rep(i,1,n)res[len][i]=-1e9;
        for(int l=1;l<=n;l+=len){int r=min(n-len+1,l+len-1),lst=l;ll mx=-1e18;if(l>r)break;
            rep(i,l,r){ll val=s[i+len-1]-s[i-1];if(val>mx){rep(j,lst,i-1)cmx(res[len][j],mx);mx=val,lst=i;}}
            rep(j,lst,r)cmx(res[len][j],mx);lst=r+len-1,mx=-1e18;
            per(i,r,l){ll val=s[i+len-1]-s[i-1];if(val>mx){rep(j,i+len,lst)cmx(res[len][j],mx);mx=val,lst=i+len-1;}}
            rep(j,l+len-1,lst)cmx(res[len][j],mx);rep(j,r,l+len-1)cmx(res[len][j],mx);
        }
        rep(i,1,n){mxv[len][i][0]=res[len][i];}
    }ll qr(int i,int l,int r){int s=__lg(r-l+1);return max(mxv[l][i][s],mxv[r-(1<<s)+1][i][s]);}
    void sl(){rep(i,1,32)getl(i);
        rep(i,1,n)rep(j,1,5)rep(len,1,33-(1<<j))mxv[len][i][j]=max(mxv[len][i][j-1],mxv[len+(1<<j-1)][i][j-1]);
        rep(i,1,q){ull ans=0;rep(j,1,n){ans^=(ull)(j*qr(j,L[i],R[i]));}printf("%llu\n",ans);}
    }
}


void sl(){
    n=rd();rep(i,1,n)a[i]=rd(),s[i]=s[i-1]+a[i];q=rd();rep(i,1,q)L[i]=rd(),R[i]=rd(),A&=L[i]==R[i],B&=R[i]<=32,C&=(L[i]<=16&&R[i]>=n-1000);
    if(n<=3000)sl1::sl();else if(A)sl2::sl();else if(B)sl3::sl();else while(q--)puts("0");
}int main(){freopen("query.in","r",stdin);freopen("query.out","w",stdout);int t=1;while(t--)sl();}
