#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<pair<int,int>, int> pii;
#define inf 0x3f3f3f3f

const int maxn=1e5+5;

int n;
ll m;

pair<int,int> a[maxn];
pii num[maxn<<1];
int p[maxn];

bool vis[maxn];

// int cnt[maxn];

ll ans=0;


int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin>>n>>m;
    int cnt=0;
    for(int i=1;i<=n;i++) cin>>a[i].first>>a[i].second;
    sort(a+1, a+n+1);
    for(int i=1;i<=n;i++) {
        num[++cnt]=make_pair(make_pair(2*a[i].first, i), 0);
        num[++cnt]=make_pair(make_pair(a[i].first+a[i].second, i), 1);
    }
    sort(num+1, num+cnt+1);
    int id=1;
    for(id=1;id<=cnt;id++) if(num[id].second==1) break;

    cnt=id-1;
    id=num[id].first.second;
    for(int i=1;i<=cnt-1;++i) {
        if(m>=num[i].first.first) {
            if(m>=(a[id].first+a[id].second) && m-num[i].first.first<(a[id].first+a[id].second)) break;
            m-=a[num[i].first.second].first;
            
            vis[num[i].first.second]=1;
            
            ++ans;
        } else {
            cout<<ans;
            return 0;
        }
        // cerr<<num[i].first.first/2<<' '<<a[num[i].first.second].second<<'\n';
    }
    // cerr<<a[id].first<<' '<<a[id].second<<'\n';
    // if(m<num[cnt].first.first) {
    //     cout<<ans;
    //     return 0;
    // }


    if(vis[id]) {
        if(m>=a[id].second) {
            m-=a[id].second;
            vis[id]=0;
            ++ans;
        } else {
            cout<<ans;
            return 0;
        }
    }

    ll k=m/(a[id].first+a[id].second);
    ans+=2*k;
    m-=k*(a[id].first+a[id].second);
    if(!m) {
        cout<<ans;
        return 0;
    }
    for(int i=1;i<=n;i++) {
        p[i]=(vis[i] ? a[i].second : a[i].first);
    }
    sort(p+1, p+n+1);
    int i=1;
    while(m>=p[i] && i<=n) {
        m-=p[i];
        ++i;
        ++ans;
    }
    cout<<ans;
    return 0;
}