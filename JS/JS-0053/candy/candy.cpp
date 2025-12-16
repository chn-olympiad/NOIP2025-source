#include <bits/stdc++.h>
#define int long long
using namespace std;
const int bd=1e18;
int n,m;
int x[100010],y[100010];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int m2=m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
    }
    int mn=2LL*bd;
    int pos=0;
    for(int i=1;i<=n;i++){
        if(mn>=x[i]+y[i]){
            mn=x[i]+y[i];
            pos=i;
        }
    }
    int dev=max(0LL,m/mn-1LL);
    m=m-dev*mn;
    priority_queue<pair<pair<int,int>,int>,vector<pair<pair<int,int>,int> >,greater<pair<pair<int,int>,int> > > pq;
    for(int i=1;i<=n;i++){
        pq.push(make_pair(make_pair(x[i],y[i]),i));
    }
    int cnt=0;
    while(1){
        pair<pair<int,int>,int> p=pq.top();
        pq.pop();
        if(p.first.first>m){
            break;
        }
        m-=p.first.first;
        cnt++;
        pq.push(make_pair(make_pair(p.first.second,p.first.first),p.second));
    }
    int ans1=cnt+dev*2LL;
    while(!pq.empty())pq.pop();
    cnt=0;
    m=m2;
    for(int i=1;i<=n;i++){
        if(i==pos)continue;
        pq.push(make_pair(make_pair(x[i],y[i]),i));
    }
    while(!pq.empty()){
        pair<pair<int,int>,int> p=pq.top();
        pq.pop();
        dev=m/mn;
        if(m-dev*mn>x[pos]){
            ans1=max(ans1,cnt+dev*2+1LL);
        }else ans1=max(ans1,cnt+dev*2);
        if(p.first.first>m){
            break;
        }
        m-=p.first.first;
        cnt++;
    }
    dev=m/mn;
    if(m-dev*mn>x[pos]){
        ans1=max(ans1,cnt+dev*2+1LL);
    }else ans1=max(ans1,cnt+dev*2);
    cout<<ans1<<endl;
    return 0;
}