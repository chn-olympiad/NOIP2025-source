#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,l,r) for(int i=l;i<=r;++i)
#define F_(i,r,l) for(int i=r;i>=l;i--)
#define pb emplace_back
#define SZ(a) ((int)(a).size())
#define pii pair<int,int>
#define mp make_pair
#define fi first
#define se second
#define gc getchar
#define cint const int

cint mod = 998244353;

cint INF = 1e18;

inline void cmx(int &a,int b){
    a=max(a,b);
}

inline void cmn(int &a,int b){
    a=min(a,b);
}

inline void add(int &a,int b){
    a+=b;
    if(a>=mod){
        a-=mod;
    }
}

inline int rd(){
    int x=0,y=1;
    char c=gc();
    for(;!isdigit(c);c=gc()){
        if(c=='-'){
            y=-1;
        }
    }
    for(;isdigit(c);c=gc()){
        x=(x<<3)+(x<<1)+(c^48);
    }
    return x*y;
}

namespace Day_Tao{
    cint N = 1e5 + 5;
    int n,m,mn,ans;
    struct node{
        int x,y,sm,id;
    }a[N];
    bool cmp1(node a,node b){
        if(a.sm==b.sm){
            return a.x<b.x;
        }
        return a.sm<b.sm;
    }
    bool cmp2(node a,node b){
        return a.x<b.x;
    }
    void SOLVE(){
        n=rd(),m=rd();
        F(i,1,n){
            int x=rd(),y=rd(),sm=x+y;
            a[i]=(node){x,y,sm,i};
        }
        sort(a+1,a+n+1,cmp1);
        int sm=a[1].sm;
        int sm1=(m/a[1].sm)*a[1].sm-a[1].y;
        int sm2=(m/a[1].sm)*a[1].sm;
        int now1=(m/a[1].sm)*2-1,now2=(m/a[1].sm)*2;
        int ans1=now1,ans2=now2;
        int id=a[1].id;
        sort(a+1,a+n+1,cmp2);
        F(i,1,n){
            if(a[i].x+sm2>m){
                sm2-=sm;
                now2-=2;
            }
            if(a[i].x+sm2<=m){
                sm2+=a[i].x;
                ++now2;
                cmx(ans2,now2);
            }
            if(a[i].id==id){
                continue;
            }
            if(a[i].x+sm1>m){
                sm1-=sm;
                now1-=2;
            }
            if(a[i].x+sm1<=m){
                sm1+=a[i].x;
                ++now1;
                cmx(ans1,now1);
            }
        }
        printf("%lld\n",max(ans1,ans2));
        return ;
    }
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int T=1;
    // T=rd();
    while(T--){
        Day_Tao::SOLVE();
    }
    return 0;
}
