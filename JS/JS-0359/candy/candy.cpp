#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans=0,sov,prei=0,choic[100010],cnt=0;
struct node{
    ll x,y,sum;
}can[100010];
bool cmp1(node x,node y){
    return x.sum<y.sum;
}
bool cmp2(node x,node y){
    return x.x<y.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        scanf("%lld%lld",&can[i].x,&can[i].y);
        can[i].sum=can[i].x+can[i].y;
    }
    sort(can+1,can+n+1,cmp1);
    sov=can[1].sum;
//    for(ll i=1;i<=n;i++) cout<<can[i].x<<' '<<can[i].y<<' '<<can[i].sum<<endl;
    sort(can+1,can+n+1,cmp2);
//    cout<<"check"<<endl;
//    for(ll i=1;i<=n;i++) cout<<can[i].x<<' '<<can[i].y<<' '<<can[i].sum<<endl;
    for(ll i=1;i<=n;i++){
        if(m>=can[i].x&&can[i].x<=sov/2){
//                cout<<can[i].x<<endl;
                m-=can[i].x,ans++;
                cnt++;
                choic[cnt]=can[i].x;
        }
    }
//    cout<<m<<endl;
    ans+=m/sov*2;
    m%=sov;
//    cout<<m<<endl;
    for(ll i=cnt;i>=1;i--){
        if(m+choic[cnt]>=sov){
            m=m+choic[cnt]-sov;
            ans++;
        }
    }
    cout<<ans;
    return 0;
}
