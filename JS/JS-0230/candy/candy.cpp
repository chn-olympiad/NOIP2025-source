#include <bits/stdc++.h>
#define rep(i,n) for(int i=0;i<n;i++)
#define repp(i,n,m) for(int i=n;i!=m;i+=((m-n)/abs(m-n)))
#define mk make_pair
#define pd push_back
typedef long long ll;
using namespace std;
const int N=100005;
const ll inf=5e9+5;
int n;
ll x[N],y[N],m;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    ll sum=inf,cnt=0,ans=0;
    rep(i,n){
        cin>>x[i]>>y[i];
        if(x[i]+y[i]<sum)sum=x[i]+y[i];
        cnt+=x[i];
    }
    sort(x,x+n);
    ans=max(((m-cnt+sum-1)/sum)*2,(ll)0);
    ll rst=m-ans*sum/2;
//    cout<<sum<<endl;
    rep(i,n){
 //       cout<<x[i]<<endl;
        if(x[i]>=sum/2&&rst>=sum){
            ans+=2*(rst-(rst%sum))/sum;
            rst%=sum;
            if(rst+x[i-1]>=sum){ans++;rst=rst+x[i-1]-sum;}
        }
        if(rst-x[i]<0)break;
        rst-=x[i];
        ans++;
    }
    cout<<ans<<endl;
    return 0;
}
