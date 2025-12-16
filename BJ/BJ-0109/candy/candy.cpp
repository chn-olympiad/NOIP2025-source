#include<bits/stdc++.h>
#define ll long long
using namespace std;
int x[100005],y[100005];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;
    cin>>n>>m;
    ll minn=0x3f3f3f3f3f3f3f3f,minp=1;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]+y[i]<minn){
            minn=x[i]+y[i];minp=i;
        }
    }
    ll tmp=x[minp];
    sort(x+1,x+n+1);
    ll ans=0;
    for(int i=1;i<=n;i++){
        if(x[i]<min(minn/2,tmp)&&m>=x[i]){
            ans++;
            m-=x[i];
        }else{
            break;
        }
    }
    ans+=m/minn*2;
    m%=minn;
    for(int i=1;i<=n;i++){
        if(x[i]>=min(minn/2,tmp)&&m>=x[i]){
            ans++;
            m-=x[i];
        }
    }
    cout<<ans<<endl;
    return 0;
}
//jideshanzhushi
//bushizhezenmehuiguayangline
//bukenenga
