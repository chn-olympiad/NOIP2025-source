#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll db=1;
struct node{
    ll a,b,s;
};
bool cmp(node a,node b){
    if(a.s!=b.s)return a.s<b.s;
    return min(a.a,a.b)<min(b.a,b.b);
}
bool cmp1(node a,node b){
    if(a.a!=b.a)return a.a<b.a;
    return a.b<b.b;
}
void solve(ll n,ll m,vector<node>&a){
    for(ll i=1;i<=n;i++)a[i].s=a[i].a+a[i].b;
    sort(a.begin(),a.end(),cmp);
    ll ans=0,s=0;
    ans=max(ans,(m-s)/a[1].s*2+((m-s)%a[1].s>a[1].a?1:0));
    sort(a.begin()+2,a.end(),cmp1);
    if(db&2)printf(":i=%lld:a=(%lld,%lld,%lld):ans=%lld:m=%lld\n",1,a[1].a,a[1].b,a[1].s,ans,m);
    for(ll i=2;i<=n;i++){
        ll mm=m;
        s+=a[i].a;
        ans=max(ans,(mm-s)/a[1].s*2+i-1+((mm-s)%a[1].s>a[1].a?1:0));
        //if(a[i].a<=max(a[1].a,a[1].b)&&mm>=a[i].a)ans1++,mm-=a[i].a;
        if(db&2)printf(":i=%lld:a=(%lld,%lld,%lld):s=%lld:ans=%lld:m=%lld\n",i,a[i].a,a[i].b,a[i].s,s,ans,mm);
    }
    //ans1+=mm/(a[1].s)*2;mm%=a[1].s;
    //if(mm>=a[1].a)ans1++;
    //mm=m;
    //ans2+=mm/(a[1].s)*2;mm%=a[1].s;
    //sort(a.begin(),a.end(),cmp1);
    //for(ll i=1;i<=n;i++){
    //    if(a[i].a<=mm)ans2++,mm-=a[i].a;
    //}
    //cout<<max(ans1,ans2)<<"\n";
    cout<<ans<<"\n";
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    if(db&1)freopen("candy.in","r",stdin);
    if(db&1)freopen("candy.out","w",stdout);
    ll n,m;cin>>n>>m;
    vector<node>a(n+1);
    for(ll i=1;i<=n;i++)cin>>a[i].a>>a[i].b;
    solve(n,m,a);
    return 0;
}
