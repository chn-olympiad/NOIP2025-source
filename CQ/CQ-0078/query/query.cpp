#include <cstdio>
#include <algorithm>
#include <initializer_list>
using ll=long long;
using lll=unsigned long long;
int Ch,Sign;
template<typename T>
inline void r(T&x){
    Sign=0;
    while((Ch=getchar())<48)Sign=Ch==45;
    x=Ch&15;
    while((Ch=getchar())>47)x=(x<<1)+(x<<3)+(Ch&15);
    if(Sign)x=-x;
}
template<typename...Ar>
inline void r(Ar&&...x){std::initializer_list<int>{(r(x),0)...};}
template<typename T>
void w(T x){
    if(9<x)w(x/10);
    putchar(x%10|48);
}
constexpr int N=50010,LG=20;
int n,i,j,k,m,L,R,stk[N],*top=stk,pL,pR,st[LG][N];
ll a[N],ans;
lll sum;
inline int cmp(const int x,const int y){return a[x]>a[y]?x:y;}
inline int qry(const int L,const int R){
    if(R<L)return n+1;
    const int lg=31-__builtin_clz(R-L+1);
    return cmp(st[lg][L],st[lg][R-(1<<lg)+1]);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    r(n);
    for(i=1;i<=n;i++){
        r(a[i]);
        a[i]+=a[i-1];
        st[0][i]=i;
    }
    for(i=1;1<<i<=n;i++)for(j=1;j+(1<<i)-1<=n;j++)st[i][j]=cmp(st[i-1][j],st[i-1][j+(1<<i-1)]);
    a[n+1]=-(1LL<<60);
    r(m);
    while(m--){
        r(L,R);
        sum=0;
        pL=-1;
        pR=0;
        for(i=1;i<=n;i++){
            if(pR<i){
                ans=-(1LL<<60);
                for(j=std::max(i-R,0);j<i&&j+L<=n;j++){
                    const int k=qry(std::max(i,j+L),std::min(j+R,n));
                    if(ans<a[k]-a[j]||ans==a[k]-a[j]&&k>pR){
                        pL=j;
                        pR=k;
                        ans=a[k]-a[j];
                    }
                }
            }
            else{
                const int j=qry(L+i-1,std::min(R+i-1,n));
                if(ans<a[j]-a[i-1]||ans==a[j]-a[i-1]&&j>pR){
                    pL=i-1;
                    pR=j;
                    ans=a[j]-a[i-1];
                }
            }
            sum^=i*ans;
        }
        w(sum);
        putchar(10);
    }
    return 0;
}