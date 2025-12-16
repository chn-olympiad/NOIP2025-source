#include<iostream>
#include<algorithm>
#include<vector>
#include<deque>
#define ll unsigned long long
#define MXN 50010
#define fs first
#define sc second
using namespace std;
ll n,qs,a[MXN],ql,qr,s[MXN];
typedef pair<ll,ll>P;
deque<P>q;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    cin>>qs;
    unsigned long long ad=0;
    for(ll i=0;i<=63;i++)ad+=(1ll<<i);
    for(int t=1;t<=qs;t++){
        cin>>ql>>qr;
        for(int i=1;i<=n;i++)s[i]=0;
        for(int i=1;i<=qr;i++)s[1]+=a[i];
        for(int i=2;i+qr-1<=n;i++){
            s[i]=s[i-1]-a[i-1]+a[i+qr-1];
        }
        while(!q.empty())q.pop_back();
        ll ans=0;
        for(ll i=1;i<=n;i++){
            while(!q.empty()&&q.front().sc<i-ql+1)q.pop_front();
            while(!q.empty()&&q.back().fs<s[i])q.pop_back();
            while(!q.empty()&&q.front().fs<s[i])q.pop_front();
            q.push_back({s[i],i});
            ll ap=q.front().fs*i;
            if(ap<0)ap+=ad;
            ans^=ap;
        }
        cout<<ans<<endl;
    }
    return 0;
}
