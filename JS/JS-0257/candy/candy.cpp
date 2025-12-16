#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m;
int x[100005],y[100005];
ll ans=0,cnt=0,mn=0x3f3f3f3f3f3f3f3f;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        mn=min(mn,(1ll)*(x[i]+y[i]));
    }
    sort(x+1,x+1+n);
    cnt=2*(m/mn);
    m=m%mn;
    ll sum=cnt;
    int i=1;
    while(m>=x[i]&&i<=n){
        m-=x[i];sum++;i++;
    }
    ans=max(ans,sum);
    while(m>=0&&i<=n&&cnt>=2){
        sum-=2;cnt-=2;
        m+=mn;
        while(m>=x[i]&&i<=n){
            m-=x[i];sum++;i++;
        }
        ans=max(ans,sum);
    }
    cout<<ans;
    return 0;
}