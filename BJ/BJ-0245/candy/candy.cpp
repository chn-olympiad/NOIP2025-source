#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n;
ll m;
struct node{
    ll f,s;
};
node c[100005];
ll al,ak;
ll minn;
bool cmp(const node &a,const node &b){
    return a.f<b.f;
    if(a.f==b.f){
        return a.s<b.s;
    }
}
ll kl=0;
ll l=0;
ll ans=0;
ll laans=0;
ll sum=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>al>>ak;
        c[i]={al,ak};
        if(i==1){
            minn=al+ak;
            continue;
        }
        minn=min(al+ak,minn);
    }
    sort(c+1,c+n+1,cmp);
    for(int i=0;i<=n;i++){
        sum+=c[i].f;
        l=m;
        ans=0;
        l-=sum;
        ans+=i;
        kl=l/minn;
        ans+=kl*2;
        l=l/minn;
        laans=max(ans,laans);
    }
    cout<<laans;
    return 0;
}
