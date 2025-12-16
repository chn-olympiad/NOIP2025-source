#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
ll a[N],b[N];
struct Node{
    ll num;
    int cnt;
    int id;
    bool operator <(const Node &x)const{
        return x.num<num;
    }
};
priority_queue<Node> q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    ll n,m;
    cin>>n>>m;
    ll minn=1e18;
    int idx;
    for(int i=1;i<=n;++i){
        cin>>a[i]>>b[i];
        q.push({(a[i]+b[i]),2,i});
        q.push({a[i],1,i});
        minn=min(minn,a[i]+b[i]);
        if(minn==a[i]+b[i]){
            idx=i;
        }
    }
    if(n==1){
        ll sum=a[1]+b[1];
        ll g=m/sum;
        g=g*2;
        m=m%sum;
        if(m>=a[1])g++;
        cout<<g<<'\n';
        return 0;
    }
//    ok
    //if(n==2){
     //   ll sum1=a[1]+b[1];
     //   ll sum2=a[2]+b[2];
     //   ll g=m/min(sum1,sum2);
     //   m=m%min(sum1,sum2);
      //  g=g*2;
     //   if(m>=min(a[1],a[2]))++g;
     //   cout<<g<<'\n';
     //   return 0;
    //}
    ll ans=0;
    while(m>0){
        auto x=q.top();
        //cout<<"top="<<x.num<<'\n';
        if(m-x.num<0)break;
        if(x.cnt==2){
            ans+=(m/x.num)*2;
            m=m%x.num;
            q.push({a[x.id],1,x.id});
        }
        else{
            ll tmp=x.num;
            if(tmp>=(minn+1)/2&&m-minn>=0){

                ans+=2*(m/minn);
                m=m%minn;
                //q.push({a[idx],1,idx});
                //cout<<ans<<'\n';
            }
            if(m-tmp>=0){
                m-=tmp;
                q.pop();
                ans++;
            }
        }
        //cout<<"ans="<<ans<<'\n';
    }
    cout<<ans<<'\n';
    //cout<<1;
    return 0;
}
