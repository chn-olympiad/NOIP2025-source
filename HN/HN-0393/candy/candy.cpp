#include<bits/stdc++.h>
using namespace std;
void file_init(){
    #ifdef LOCAL
        freopen("candy7.in","r",stdin);
        freopen("candy.out","w",stdout);
    #else
        freopen("candy.in","r",stdin);
        freopen("candy.out","w",stdout);
    #endif
    return;
}
void fast_read(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return;
}
int n;
#define ll long long
ll m;
const int N=1e5+10;
struct node{
    int a,b;
    bool friend operator<(node x,node y){
        return x.a<y.a;
    }
}dat[N];
void read(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>dat[i].a>>dat[i].b;
    }
    return;
}
int mn;
void init(){
    sort(dat+1,dat+n+1);
    mn=dat[1].a+dat[1].b;
    for(int i=2;i<=n;i++){
        mn=min(mn,dat[i].a+dat[i].b);
    }
    return;
}
ll ans;
void solve(){
    for(int i=0;i<=n;i++){
        m-=dat[i].a;
        ans=max(ans,i+m/mn*2);
    }
    return;
}
int main(){
    file_init();
    fast_read();
    read();
    init();
    solve();
    cout<<ans;
    return 0;
}