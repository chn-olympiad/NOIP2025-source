#include<iostream>
#include<algorithm>
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,l,r) for(int i=(l);i>=(r);i++)
using namespace std;
typedef long long ll;
const int maxn=1e5+5;
const ll inf=0x3f3f3f3f3f3f3f3f;
ll a1[maxn];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int in;
    ll im;
    cin>>in>>im;
    ll mn=inf;
    rep(v1,1,in){
        int iy;
        scanf("%lld %d",a1+v1,&iy);
        mn=min(mn,a1[v1]+iy);
    }
    sort(a1+1,a1+in+1);
    ll ans=0,sum=0;
    rep(v1,0,in){
        sum+=a1[v1];
        if(sum>im)break;
        // cout<<sum<<' '<<ans<<endl;
        ans=max(ans,(im-sum)/mn*2+v1);
    }
    cout<<ans<<endl;
    return 0;
}