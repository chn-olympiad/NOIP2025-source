#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m;
int a[N][3];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    priority_queue<pair<float,int>,vector<pair<float,int>>,greater<pair<float,int>>> q;
    for(int i=1;i<=n;i++){
        cin>>a[i][1]>>a[i][2];
        q.push({a[i][1],a[i][2]});
        q.push({(a[i][1]+a[i][2])*1.0/2,-1});
    }
    int ans=0;
    while(!q.empty()){
        auto w=q.top();
        q.pop();
        if(w.second==-1){
            if(m<w.first*2) continue;
            int k=m/(w.first*2);
            ans+=k*2;
            m-=w.first*2*k;
            q.push(w);
        }
        else{
            if(m<w.first) continue;
            ans++;
            m-=w.first;
            q.push({w.second,w.first});
        }
    }
    cout<<ans;
}