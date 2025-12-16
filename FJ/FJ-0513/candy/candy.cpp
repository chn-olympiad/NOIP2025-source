#include <bits/stdc++.h>
#define FILE(x)  freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define endl '\n'
#define mem(a,v) memset(a,v,sizeof(a))
#define pb push_back
#define mkp make_pair
#define pii pair<int,int>
#define pll pair<long long,long long>
#define st first
#define nd second
using namespace std;
using ll=long long;
using lld=long double;
const int N=1e5+10;
int n;
ll m,a[N][3],ans,mi,mis=LLONG_MAX;
priority_queue<ll,vector<ll>,greater<ll>>que;
int main(){
    FILE("candy");
    ios::sync_with_stdio(false),
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i][0]>>a[i][1],
        que.push(a[i][0]);
        if(a[i][0]+a[i][1]<mis)
            mis=a[i][0]+a[i][1],mi=i;
    }
    // cerr<<mis;
    ans+=((m/mis)<<1),m%=mis;
    int now=1;
    if(m>=a[mi][0])m-=a[mi][0],ans++,now=0;
    while(!que.empty()){
        ll p=que.top();que.pop();
        if(m>=p)m-=p,ans++;
        else if(p<a[mi][now])
            m+=a[mi][now]-p,now^=1;
        else if(!que.empty()&&que.top()+p<mis)
            m+=mis-(que.top()+p),que.pop();
    }
    cout<<ans;
    return 0;
}
