#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=998244353;
int c,t;
ll n,m;
struct can{
    ll a,w;
}b[500005];
can cc[500005];
bool cmpp(can x,can y){
    if(x.a*y.w==y.a*x.w) return x.a>y.a;
    return  x.a*y.w>y.a*x.w;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    while(t--){
        ll ans=0;
        cin >> n >> m;
        for(int i=1;i<=n;i++){
            cin >> b[i].a;
        }
        for(ll i=1;i<=(1<<n);i++){
            for(int j=1;j<=n;j++) b[j].w=1;
            ll tt=i,flag=1;
            while(tt){
                if(tt%2==1) b[flag].w=2;
                tt/=2;
                flag++;
            }
            for(int j=1;j<=n;j++){
                cc[j].a=b[j].a;
                cc[j].w=b[j].w;
            }
            sort(cc+1,cc+n+1,cmpp);
            ll sum=0,kk=m;
            for(int j=1;j<=n;j++){
                if(kk>=cc[j].w){
                    kk-=cc[j].w;
                    sum+=cc[j].a;
                }
            }
            long long yi[n+5],er[n+5];
            yi[0]=0,er[0]=0;
            long long flagyi=1,flager=1;
            for(int j=1;j<=n;j++){
                if(cc[j].w==1){
                    yi[flagyi]=yi[flagyi-1]+cc[j].a;
                    flagyi++;
                }
                else{
                    er[flager]=er[flager-1]+cc[j].a;
                    flager++;
                }
            }
            long long flaggsum=0;
            for(int il=0;il<=flagyi-1;il++){
                for(int jl=0;jl<=flager-1;jl++){
                    if(il+2*jl>m) break;
                    long long cishi=yi[il]+er[jl];
                    flaggsum=max(flaggsum,cishi);
                }
            }
            if(sum==flaggsum) ans++;
        }
        cout << ans << endl;
    }
    return 0;
}
