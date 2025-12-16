
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
int n;
ll m;
ll tmi=4e9+10;
struct Candy{
    ll a,b;
    void read(){
        scanf("%lld%lld",&a,&b);
        tmi=min(tmi,a+b);
    }
}c[N];
bool cmp(Candy x,Candy y){
    return x.a<y.a;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for (int i=1;i<=n;i++)c[i].read();
    ll k=m/tmi*2,l=m%tmi,ans;
    ans=k;c[n+1].a=c[n+1].b=2e9+10;
    sort(c+1,c+n+1,cmp);
    for (int i=1;i<=n;){
        if (l>=c[i].a+c[i+1].a){
            l-=c[i].a+c[i+1].a;
            ans+=2;
            i+=2;
        }
        else {
            if (l>=c[i].a){
                l-=c[i].a;
                ans++;
                i++;
            }
            else{
                if (c[i].a+c[i+1].a<=tmi&&k>0){
                    l=l+tmi-c[i].a-c[i+1].a;
                    i+=2;
                    k-=2;
                }
                else i++;
            }
        }
    }
    printf("%lld",ans);
    return 0;
}
