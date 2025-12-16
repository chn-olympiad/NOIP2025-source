#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+10;
struct awa{
    ll x,y,w,i;
    bool ok;
}candy[N];
awa a[N],b[N];
bool cmp1(awa x,awa y){return x.x<y.x;}
bool cmp2(awa x,awa y){return x.w<y.w;}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        cin>>candy[i].x>>candy[i].y;
        candy[i].w=candy[i].x+candy[i].y;
        candy[i].i=i;
        if(candy[i].x>=candy[i].y)candy[i].ok=true;
        a[i]=candy[i];b[i]=candy[i];
        if(candy[i].x>=candy[i].y)a[i].x=a[i].w;

    }
    sort(a+1,a+1+n,cmp1);
    sort(b+1,b+1+n,cmp2);
    ll minw=b[1].w;
    ll aa=1,ans=0;
    while(aa<=n&&m-a[aa].x>=0&&a[aa].x<max(b[1].x,b[1].y)){
        //if(a[aa].i==b[1].i&&a[aa].ok)break;
        m-=candy[a[aa].i].x;ans++;
        if(a[aa].ok)m-=candy[a[aa].i].y,ans++;
        aa++;
    }
    ans+=(m/minw)<<1;
    m%=minw;
    if(m>=candy[b[1].i].x)ans++;
    cout<<ans;
    //sort(candy+1,candy+1+n,cmp1);
    //cout<<minw<<endl;
    //for(int i=1;i<=n;i++)cout<<candy[i].x<<" "<<candy[i].y<<" "<<candy[i].w<<"\n";
}
