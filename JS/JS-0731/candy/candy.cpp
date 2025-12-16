#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,a[100005],b[100005],ans,cnt=2e9;
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        q.push({a[i],i});
        cnt=min(cnt,a[i]+b[i]);
    }
    while(m-q.top().first>=0&&q.top().first<=cnt/2){
        m-=q.top().first;
        ans++;
        int pos=q.top().second;
        q.pop();
        q.push({b[pos],pos});
        swap(a[pos],b[pos]);
    }
    ans+=2*(m/cnt);
    m%=cnt;
    if(m-q.top().first>=0){
        m-=q.top().first;
        ans++;
        int pos=q.top().second;
        q.pop();
        q.push({b[pos],pos});
        swap(a[pos],b[pos]);
    }
    cout<<ans;
    return 0;
}
//a?
