#include<iostream>
#include<algorithm>
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,l,r) for(int i=(l);i>=(r);i--)
using namespace std;
typedef long long ll;
const ll mod=998244353;
const int maxn=5e3+5;//
struct modint{
    ll x;
    modint(ll x_){x=x_%mod;}
    modint(){}
    inline modint operator+(modint b){return {(x+b.x)%mod};}
    inline modint operator-(modint b){return {(x-b.x+mod)%mod};}
    inline modint operator*(modint b){return {(x*b.x)%mod};}
}fac[maxn],inv[maxn],pw[maxn];
inline modint qpow(modint a,ll b){
    modint res=1;
    while(b){
        if(b&1)res=res*a;
        a=a*a;
        b>>=1;
    }
    return res;
}
// struct node{
//     int a,w;
//     inline friend bool operator<(node a,node b){
//         return a.a*b.w<b.a*a.w;
//     }
// }an[maxn<<1];
int a1[maxn];
inline modint C(int m,int n){
    if(m<n)return 0;
    return fac[m]*inv[n]*inv[m-n];
}
inline bool cmp(int x,int y){
    return x>y;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int ic,it;
    scanf("%d %d",&ic,&it);
    int tim=0;
    while(it--){
        tim++;
        int in,im,tt=0;
        scanf("%d %d",&in,&im);
        fac[0]=pw[0]=1;
        rep(v1,1,in){
            // int ia;
            // scanf("%d",&ia);
            // an[++tt]={ia,1};
            // an[++tt]={ia,2};
            scanf("%d",a1+v1);
            fac[v1]=fac[v1-1]*v1;
            pw[v1]=pw[v1-1]*2;
        }
        inv[in]=qpow(fac[in],mod-2);
        // cout<<"cone"<<endl;
        per(v1,in,1)inv[v1-1]=inv[v1]*v1;
        sort(a1+1,a1+in+1,cmp);
        modint ans=qpow(2,in);

        //11112222
        int c1=0,c2=0,p1=1,p2=1;
        rep(v1,1,in*2){
            if(p1<=in&&(p2>in||a1[p1]*2ll>a1[p2])){
                // cout<<p1<<' '<<p2<<endl;
                int k1,k2,k4;
                int p3=p1+1;
                rep(v2,p2,in)if(v2!=p1){
                    if(a1[v2]<=a1[p1])break;
                    k2=max(p1-v2-1,0),k1=p1-1-k2-(v2<p1),k4=im-2-k1-max(v2-p1-1,0)*2;
                    while(p3<=in&&a1[p3]>=a1[v2]-a1[p1])p3++;
                    // if(p3!=p1+1)cout<<"cone"<<endl;
                    // cout<<p1<<' '<<p2<<' '<<v2<<" "<<k1<<' '<<k2<<' '<<k4<<' '<<p3<<' '<<ans.x<<endl;
                    if(k4>=0){
                        // ans=ans-pw[in-p3+1]*C(k1+k2-min(v2,p1-1)+p2-1,k4);
                        ans=ans-pw[in-p3+1]*C(p1-1-(v2<p1),k4);
                        // if(tim==12)cout<<k1+k2<<' '<<k4<<" "<<p1<<' '<<p2<<endl;
                    }
                }
                p1++;
            }
            else{
                p2++;
            }
        }
        printf("%lld\n",ans.x);
    }
    return 0;
}