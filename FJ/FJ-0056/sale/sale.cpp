#include<bits/stdc++.h>
#define ep emplace
#define eb emplace_back
#define fr(i,l,r) for(int i(l),__##i(r);i<=__##i;i++)
#define file(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
template<class T>inline T rd(T&x){
    T a=0;bool fl=0;char c=getchar_unlocked();
    for(;c<'0'||c>'9';c=getchar_unlocked())fl|=c=='-';
    for(;c>='0'&&c<='9';c=getchar_unlocked())a=c-48+a*10;
    return x=fl?-a:a;
}template<class T,class...U>inline void rd(T&x,U&...y){rd(x),rd(y...);}
using namespace std;using ll=long long;using ull=unsigned long long;
const int N=1e4+3,P=998244353;
const double eps=1e-6;
int tid,T,n,m,aa[N],fc[N],ifc[N],suf[N],w[N];
ll s1[N],s2[N];
struct M{int x,k;}a[N];

inline void A(int&x,int y){x+=y,x<P?0:x-=P;}
inline int qpow(int a,int b){int r=1;for(;b;a=1ll*a*a%P,b>>=1)if(b&1)r=1ll*r*a%P;return r;}
inline int C(int n,int m){return m<0||n<m?0:1ll*fc[n]*ifc[m]%P*ifc[n-m]%P;}

inline void solve(){
    rd(n,m);bool flA=1;
    fr(i,1,n)rd(a[i].x),a[i].k=i,flA&=a[i].x==a[1].x,aa[i]=a[i].x;
    if(flA)return cout<<qpow(2,n)<<'\n',void();
    if(n<=10){
        int ans=0,full=(1<<n)-1;
        fr(S,0,full){
            vector<int>a1,a2;
            fr(i,1,n){
                w[i]=S>>i-1&1?1:2;
                // cout<<w[i]<<' ';
                if(w[i]==1)a1.eb(aa[i]);else a2.eb(aa[i]);
            }
            // puts("");
            sort(begin(a1),end(a1),greater<>()),sort(begin(a2),end(a2),greater<>());
            int sz1=a1.size(),sz2=a2.size();
            // puts("1: ");
            fr(i,1,sz1)s1[i]=s1[i-1]+a1[i-1];//,cout<<a1[i-1]<<' ';
            // puts("");
            // puts("2: ");
            fr(i,1,sz2)s2[i]=s2[i-1]+a2[i-1];//,cout<<a2[i-1]<<' ';
            // puts("");
            ll ans2=0;
            fr(i,0,m/2)ans2=max(ans2,s2[i]+s1[m-2*i]);
            sort(a+1,a+n+1,[](M p,M q){
                double x=1.*p.x/w[p.k],y=1.*q.x/w[q.k];
                return fabs(x-y)>-eps?x>y:p.x^q.x?p.x>q.x:p.k<q.k;
            });int s=0;ll ans1=0;
            fr(i,1,n){
                // cout<<a[i].x<<' ';
                // if(~lst&&w[a[i].k]==2&&s==m-1&&lst<a[i].x){fl=0;break;}
                // if(w[a[i].k]==1)lst=a[i].x;
                if(s+w[a[i].k]<=m)s+=w[a[i].k],ans1+=a[i].x;
            }//cout<<ans1<<' '<<ans2<<" !\n";
            if(ans1>=ans2)ans++;
            // puts("");
            // cout<<fl<<" !\n";
        }
        return cout<<ans<<'\n',void();
    }
    sort(a+1,a+n+1,[](M x,M y){return x.x^y.x?x.x>y.x:x.k<y.k;});
    for(int i=n,j=n+1;i;i--){
        while(2*a[j-1].x<=a[i].x)j--;
        suf[i]=n-j+1;
    }
    int L=1,ans=0;
    fr(i,2,n)if(i==n||a[i+1].x!=a[i].x){
        while(a[L].x>=2*a[i].x)L++;
        fr(j,L,i-1)if(a[j].x>a[i].x){
            int c1=i-1,c2=j-1,c3=suf[j],c4=n-1-c2;
            fr(k,0,(m-2)/2){
                int ss=0;
                fr(t,0,n-m+k)A(ss,1ll*C(c3,t)*C(c4-t-1,n-m+k-t)%P);
                A(ans,1ll*ss*C(c2,k)%P*C(c1-k-1,m-2-2*k)%P);
                // cout<<i<<' '<<j<<' '<<a[i].x<<' '<<a[j].x<<' '<<c1<<' '<<c2<<' '<<c3<<' '<<c4<<' '<<k<<' '<<ss<<" !\n";
            }
        }else break;
    }cout<<(P+qpow(2,n)-ans)%P<<'\n';
}

int main(){
    file(sale);
    fc[0]=ifc[0]=1;
    fr(i,1,10000)fc[i]=1ll*i*fc[i-1]%P;
    ifc[10000]=qpow(fc[10000],P-2);
    for(int i=9999;i;i--)ifc[i]=1ll*(i+1)*ifc[i+1]%P;
    for(rd(tid,T);T--;)solve();
    return 0;
}