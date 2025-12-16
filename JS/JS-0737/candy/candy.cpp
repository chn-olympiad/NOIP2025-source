#include<bits/stdc++.h>
using namespace std;
int a[100005];
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,x,y,xx;
    long long minn=LLONG_MAX,m,t;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x>>y;
        a[i]=x;
//        minn=min(minn,1ll*x+1ll*y);
        t=1ll*x+1ll*y;
        if(minn>t){
            minn=t;
            xx=x;
        }
        else if(minn==t) xx=min(xx,x);
    }
//    cout<<minn<<'\n';
    long long ans=m/minn,anss,mm;
    bool f=0;
    m-=ans*minn;
    mm=m+(minn-1ll*xx);
//    mm=m+minn;
    ans*=2;
    anss=ans-1;
//    anss=ans-2;
//    cout<<ans<<'\n';
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        m-=1ll*a[i];
        if(m<0) break;
        ans++;
    }
    for(int i=1;i<=n;i++){
        if(a[i]==xx&&f==0){
            f=1;
            continue;
        }
        mm-=1ll*a[i];
        if(mm<0) break;
        anss++;
    }
//    cout<<ans<<' '<<anss<<'\n';
    cout<<max(ans,anss);
    return 0;
}
//candy
