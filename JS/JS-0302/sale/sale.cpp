#define F(a,b,c) for(ll a=b;a<=ll(c);a++)
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll N=5555,mod=1000000007;
ll C,T,n,m;
pair<ll,ll>a[N];
ll pos[N][3],tp[N<<1],pos1[N<<1],pos2[N<<1],num[N<<1];
vector<ll>buys;
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--) {
        memset(pos,0,sizeof pos);
        memset(pos1,0,sizeof pos1);
        memset(pos2,0,sizeof pos2);
        memset(tp,0,sizeof tp);
        memset(num,0,sizeof num);
        scanf("%lld%lld",&n,&m);
        F(i,1,n) {
            scanf("%lld",&a[i].first);
            a[i].second=a[i].second=i;
        }
        sort(a+1,a+n+1,greater<pair<ll,ll>>());
        ll lpos=1,rpos=1;
        F(i,1,n) {
            if(lpos<=n&&a[lpos].first<=2*a[rpos].first) {
                num[i]=a[lpos].second;
                pos[a[lpos].second][1]=i;
                tp[i]=1;
                pos1[i]=lpos;
                pos2[i]=pos2[i-1];
            } else {
                num[i]=a[rpos].second;
                pos[a[rpos].second][2]=i;
                tp[i]=2;
                pos1[i]=pos1[i-1];
                pos2[i]=rpos;
            }
        }
        if(C<=5) {
            ll ans=0;
            F(i,0,C<<1){
                ll maxmiss=0;
                F(j,1,n<<1){
                    if(m==1&&i&(1<<(num[i]-1))){
                        maxmiss=max(maxmiss,a[pos2[j]].first*2);
                    }
                    if(i&(1<<(num[i]-1))&&m>1){
                        m-=2;
                        buys.push_back(j);
                    }
                    else{
                        m-=1;
                        buys.push_back(j);
                    }
                    if(m==0) break;
                }
                if(tp[buys[buys.size()-1]]==1&&tp[buys[buys.size()-2]]==1&&maxmiss>a[pos1[buys[buys.size()-1]]].first+a[pos1[buys[buys.size()-2]]].first) ;
                else{
                    ans++;
                }
            }
        cout<<ans<<endl;
        } else if(C<=6) {
        } else if(C<=9) {

        } else if(C<=12) {
        } else if(C<=13) {
        } else if(C<=15) {
        } else if(C<=16) {
        } else if(C<=17) {
        } else if(C<=18) {
        } else if(C<=20) {
        } else if(C<=23) {
        } else if(C<=25) {
        }
    }
}
