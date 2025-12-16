#include <bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
int x[maxn],y[maxn];
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>> >q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    int n;
    long long m;
    cin>>n>>m;
    int minx=1e9;
    long long ans=0;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        minx=min(minx,x[i]+y[i]);
    }
    ans=ans+m/minx;
    m-=ans*minx;
    ans*=2;
    if(m==0){
        cout<<ans;
        return 0;
    }else{
        for(int i=1;i<=n;i++){
            q.push({x[i],y[i]});
        }
        while(m>=q.top().first){
            m-=q.top().first;
            auto p=q.top();
            q.pop();
            int t=p.first;
            p.first=p.second;
            p.second=t;
            q.push(p);
            ans++;
        }
        cout<<ans;
        return 0;
    }
}
