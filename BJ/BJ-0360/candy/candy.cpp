#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll n,m,ans,se[N];
struct candy{
    ll fi,sec,tk=0;
};
candy a[N];
bool cmp(candy x,candy y){
    return x.fi<y.fi;
}
bool cmp2(candy x,candy y){
    return x.sec<y.sec;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].fi>>a[i].sec;
        se[i]=a[i].fi+a[i].sec;
    }
    sort(se+1,se+1+n);
    sort(a+1,a+1+n,cmp);
    //cout<<se[1]<<endl;
    double mi=se[1]/2;
    ans=0;
    ll lst=0;
    for(int i=1;a[i].fi<=mi&&i<=n;i++){
        if(m>=a[i].fi){
            m-=a[i].fi;
            a[i].tk=1;
            ans++;
            lst=a[i].fi;
            //cout<<a[i].fi<<endl;
        }else{
            break;
        }
    }

    //cout<<ans<<endl;
    if(m>0){
        ans += int((m/se[1])*2);
        m %= se[1];
    }
    if(m>0){
        if(m+lst>se[1])ans++;
    }
    cout<<ans<<endl;

    return 0;
}
//20min pass 5 examples
//36min pass all of them
