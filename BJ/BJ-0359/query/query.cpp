#include<bits/stdc++.h>
using namespace std;
int n,q,a[50010],ans[50010],dp[10010][10010];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
    for(int len=1;len<=n;len++){
        deque<pair<int,int>>q;
        for(int i=1;i+len-1<=n;i++){
            int now=a[i+len-1]-a[i-1];
            if(q.size()){
                while(q.back().first<=now){
                    q.pop_back();
                    if(q.empty())break;
                }
            }
            q.push_back({now,i});
            if(q.front().second+len-1<i)q.pop_front();
            dp[i][len]=q.front().first;
        }
        for(int i=n-len+2;i<=n;i++){
            if(q.front().second+len-1<i)q.pop_front();
            dp[i][len]=q.front().first;
        }
    }
    cin>>q;
    int l,r;
    unsigned long long anss;
    long long here;
    while(q--){
        anss=0;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            here=-1e18;
            for(int j=l;j<=r;j++)here=max(here,(long long)dp[i][j]);
            anss^=(unsigned long long)i*here;
        }
        cout<<anss<<'\n';
    }
    return 0;
}
