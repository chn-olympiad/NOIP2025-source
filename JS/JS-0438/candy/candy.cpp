#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
struct Node{
    ll val,id,tg;
    bool operator < (const Node &u)const{
        return val<u.val;
    }
};
int n;
ll m,sum,ans;
vector<Node> vec;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for (int i=1;i<=n;i++){
        ll x,y;
        cin>>x>>y;
        vec.push_back({x*2,i,0});
        vec.push_back({x+y,i,1});
        sum+=x,sum+=y;
    }
    sort(vec.begin(),vec.end());
    for (const auto &i:vec){
        if (i.tg==0){
            ll p=i.val/2;
            if (m<p)break;
            ans++;
            m-=p;
        }else{
            ll p=i.val;
            ll rd=m/p;
            ans+=rd*2;
            m-=rd*p;
        }
    }
    cout<<ans<<'\n';
    return 0;
}