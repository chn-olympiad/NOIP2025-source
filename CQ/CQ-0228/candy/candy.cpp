#include<bits/stdc++.h>
using namespace std;
namespace mycode{
    typedef long long ll;
    int n;
    ll m;
    ll a[100005][2];
    ll sum[100005];
    int cnt[100005];
    ll ans;
    void solve(){
        cin>>n>>m;
        int w=0;
        for(int i=1;i<=n;i++){
            cin>>a[i][0]>>a[i][1];
            sum[i]=a[i][0]+a[i][1];
            if(w==0 || sum[i]<sum[w] || (sum[i]==sum[w] && max(a[i][0],a[i][1])<max(a[w][0],a[w][1]))) w=i;
        }
        priority_queue<ll,vector<ll>,greater<ll> > q;
        for(int i=1;i<=n;i++) if(i!=w) q.push(a[i][0]);
        for(int i=0;i<n;i++){
            ll s=i+(m/sum[w])*2;
            if(m%sum[w]>=a[w][0]) s++;
            // printf("%lld\n",s);
            ans=max(ans,s);
            if(q.empty()) break;
            ll vl=q.top();q.pop();
            if(m<vl) break;
            m-=vl;
        }   
        printf("%lld\n",ans);
    }
}   
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    mycode::solve();
    return 0;
}