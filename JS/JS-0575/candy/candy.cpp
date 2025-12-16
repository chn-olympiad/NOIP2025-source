#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int n;
ll m,a[100005],mn=1e18,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        ll x,y;
        scanf("%lld%lld",&x,&y);
        a[i]=x,mn=min(mn,x+y);
    }
    sort(a+1,a+n+1);
    for(int i=0;i<=n;i++){
        if(i){
            if(m<a[i])break;
            m-=a[i];
        }
        ans=max(ans,i+m/mn*2);
    }
    printf("%lld",ans);
}
