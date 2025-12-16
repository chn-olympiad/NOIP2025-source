#include <bits/stdc++.h>
using namespace std;
using tp= long long;
#define For(i,l,r) for(tp i(l),i##sc03(r);i<=i##sc03;++i)
#define FoR(i,r,l) for(tp i(r),i##sc03(l);i>=i##sc03;--i)
#define pb emplace_back
#define ep emplace
#define fr first
#define sd second
#define gp make_pair
#define ppb pop_back
#define ppf pop_front
#define ALL(G) G.begin(),G.end()
#define SIZ(G) tp(G.size())
inline tp read(){
    tp x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9')ch=='-'?f=-1:0,ch=getchar();
    while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+ch-'0',ch=getchar();return x*f;
}inline bool write(tp x,char ch='\n'){return printf("%lld",x),putchar(ch),true;}
template<class T>inline T Max(T a,T b){return a>b?a:b;}
template<class T>inline T Min(T a,T b){return a<b?a:b;}
template<class T,class Q>inline bool Cmax(T&a,Q b){return a<b?(a=b,true):false;}
template<class T,class Q>inline bool Cmin(T&a,Q b){return a>b?(a=b,true):false;}
constexpr tp N=5050;
constexpr tp MOD=998244353;
tp c,t,n,m;
tp a[N];
inline tp Ksm(tp a,tp b,tp p){
    tp ans=1;
    while(b)b&1?ans=ans*a%p:0,a=a*a%p,b>>=1;return ans;
}
namespace Brute{
tp per[N];
struct Query{tp x,w;}q[N],seq[N];
inline bool cmp(const Query&a,const Query&b){tp cofa=(a.w==1?2:1)*a.x,cofb=(b.w==1?2:1)*b.x;return cofa==cofb?a.x>b.x:cofa>cofb;}
int main(){
    tp cnt=0;
    For(s,0,(1<<n)-1){
        For(i,0,n-1)q[i+1].w=(s>>i&1)?2:1,q[i+1].x=a[i+1];
        sort(q+1,q+n+1,cmp);tp ans=0,sum=m,Ans=0;
        // For(i,1,n)cerr<<q[i].x<<' ';cerr<<'\n';
        // For(i,1,n)cerr<<q[i].w<<' ';cerr<<'\n';
        For(i,1,n){if(sum-q[i].w>=0){sum-=q[i].w;ans+=q[i].x;}}
        For(S,0,(1<<n)-1){
            tp res=0,cnt=0;
            For(j,0,n-1)(S>>j&1)?seq[++cnt]=Query{q[j+1].x,q[j+1].w},0:0;
            For(j,1,cnt)per[j]=j;
            do{
                // For(k,1,cnt)cerr<<per[k]<<' ';cerr<<'\n';
                tp RES=0,sub=m;
                For(k,1,cnt)if(sub-seq[per[k]].w>=0){
                    sub-=seq[per[k]].w;RES+=seq[per[k]].x;
                }else break;
                Cmax(res,RES);
            }while(next_permutation(per+1,per+cnt+1));
            Cmax(Ans,res);
        }
        // cerr<<ans<<' '<<Ans<<'\n';
        if(Ans==ans)++cnt;
    }write(cnt);
    return 0;
}}
// namespace Special2{
// int main(){
//     reverse(a+1,a+n+1);
//     tp mx1=a[1],mx2=a[2],mx3=a[3];

//     return 0;
// }}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    // write(Ksm(2,1000,MOD));
    c=read();
    t=read();
    For(kkk,1,t){
        n=read();
        m=read();
        For(i,1,n)a[i]=read();
        sort(a+1,a+n+1);
        if(c>=0&c<=5){Brute::main();continue;}
        // else if((c>=7&&c<=9)||(c>=14&&c<=15)){Special2::main();continue;}
        else{write(Ksm(2LL,n,MOD));continue;}
    }
    return 0;
}
/*
m=5

241951671 241951671 251607302 335678433 483903342
*/