#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int n,m,ans,res,mns=LLONG_MAX;
vector<pair<int,int>>pr;
priority_queue<int,vector<int>,greater<int>>ps;
priority_queue<int,vector<int>,less<int>>ss;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m;
    pr.resize(n);
    for(int i=0;i<n;i++){
        cin>>pr[i].first>>pr[i].second;
        mns=min(pr[i].first+pr[i].second,mns);
        ps.push(pr[i].first);
    }
    for(int i=0;i<n;i++){
        if(pr[i].first<=(mns+1)/2){
            res+=pr[i].first;
        }
    }
    if(m>=res){
        ans+=((m-res)/mns)*2;
        m-=(ans/2)*mns;
    }
    res=0;
    while(res<=m){
        int now=ps.top();
        ps.pop();
        if(now+res<=m){
            res+=now;
            ans++;
            ss.push(now);
        }
        else break;
    }
    while(!ss.empty()){
        int now=ss.top();
        ss.pop();
        if(res-now+mns<=m){
            ans++;
            res=res-now+mns;
        }
    }
    cout<<ans<<endl;
    return 0;
}
