#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int n,m,ans;
int a[100005],b[100005];
vector<int> v;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    int minn = LONG_LONG_MAX;
    priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > que;
    for(int i=1;i<=n;i++){
        cin >> a[i] >> b[i];
        que.push({a[i],i});
        minn = min(minn,a[i]+b[i]);
    }
    ans = m/minn*2;
    m%=minn;
    while(que.size()>1){
        auto t = que.top();
        que.pop();
        auto t2 = que.top();
        que.pop();
        if(t.first+t2.first<=minn){
            m+=minn-t.first-t2.first;
            v.push_back(t.first);
            v.push_back(t2.first);
//            cout << t.first << " " << t2.first << endl;
        }
        else{
            que.push(t);
            que.push(t2);
            break;
        }
    }
//    cout << m << endl;
    ans+=m/minn*2;
    m%=minn;
//    cout << m << endl;
    while(!que.empty()){
        auto t = que.top();
        que.pop();
        if(m>=t.first){
            m-=t.first;
            ans++;
        }
    }
    if(!v.empty() && v.back()+m>=minn){
        ans++;
    }
    cout << ans;
    return 0;
}
/*
pls give me 100pts,i will give you 1000000000法币
*/
