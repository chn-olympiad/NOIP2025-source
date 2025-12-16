#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
ll a[N],b[N],c[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n;
    ll m,ans,mins=1e18;
    cin>>n>>m;
    bool o=1;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        if(a[i]<b[i])o=0;
        mins=min(mins,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    if(o){
        ans=m/mins;
        m-=ans*mins;
        ans*=2;
        ll sum=0;
        for(int i=1;i<=n;i++){
            sum+=a[i];
            if(sum<=m)ans++;
            else break;
        }
    }
    else{
        ll r=m/mins;
        for(int i=1;i<=n;i++)c[i]=c[i-1]+a[i];
        ans=0;
        for(int i=1;i<=r;i++){
            ll v=m-mins*i;
            int L=1,R=n,mid,p=0;
            while(L<=R){
                mid=L+R>>1;
                if(c[mid]<=v){
                    p=mid;
                    L=mid+1;
                }else R=mid-1;
            }
            ans=max(ans,(ll)2*i+p);
        }
    }
    cout<<ans;
    return 0;
}
