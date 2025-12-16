#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,ans,mini=LLONG_MAX;
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > >q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        long long x,y;
        cin>>x>>y;
        q.push({x,y});
        mini=min(mini,x+y);
    }
    while(q.size()>=2){
        auto a=q.top();
        q.pop();
        auto b=q.top();
        q.pop();
        if(a.first+b.first<mini&&a.first+b.first<=m) {
            m-=(a.first+b.first);
            q.push({a.second,a.first});
            q.push({b.second,b.first});
            ans+=2;
        }else{
            q.push(a);
            q.push(b);
            break;
        }
    }
    long long now=0;
    long long t=m/mini;
    ans+=t*2;
    m%=mini;
    while(!q.empty()){
        if(q.top().first>m) break;
        else{
            m-=q.top().first;
            ans++;
            q.pop();
        }
    }
    cout<<ans<<'\n';
    return 0;
}
