#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn = 1e5+10;
priority_queue<ll,vector<ll>,greater<ll>> q1,q2;
ll x[maxn],y[maxn],n,m,tmp1,tmp2,ans;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    for(ll i = 1;i<=n;i++){
        cin>>x[i]>>y[i];
        q1.push(x[i]+y[i]);
        q2.push(x[i]);
    }
    while(q2.size() >= 2){
        tmp1 = q2.top(); q2.pop();
        tmp2 = q2.top(); q2.pop();
        //cout<<tmp1<<" "<<tmp2<<" "<<tmp1+tmp2<<"\n";
        if(tmp1+tmp2 >= q1.top()) break;
        ans += 2; m -= tmp1+tmp2;
        //cout<<m<<"\n";
    }
    q2.push(tmp1); q2.push(tmp2);

    //cout<<ans<<"\n";

    ans += (m/q1.top())*2;
    m -= (m/q1.top())*q1.top();

    //cout<<ans<<" "<<m<<" "<<q1.top()<<"\n\n";
    //cout<<q2.top()<<"\n";
    while(!q2.empty() && m-q2.top() >= 0){
        //cout<<q2.top()<<" ";
        m -= q2.top();
        ans++;
        q2.pop();
    }
    cout<<ans<<"\n";
    return 0;
}