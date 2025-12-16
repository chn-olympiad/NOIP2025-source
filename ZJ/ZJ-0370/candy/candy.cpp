#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;

int n;
ll na[N],cnt,m;
struct node{
    ll a,b;
    friend bool operator<(node x,node y){
        return x.a+x.b<y.a+y.b;
    }
}q[N];

void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>q[i].a>>q[i].b;
    sort(q+1,q+n+1);
    for(int i=2;i<=n;i++)
        if(q[i].a<=q[1].a+q[1].b) na[++cnt]=q[i].a;
    sort(na+1,na+cnt+1);
    ll ans=0,now=0;
    for(int i=0;i<=cnt;i++){
        now+=na[i];
        ll nm=(m-now)/(q[1].a+q[1].b)*2;
        if(m-now-(m-now)/(q[1].a+q[1].b)*1ll*(q[1].a+q[1].b)>=q[1].a) nm++;
        ans=max(ans,nm+i);
    }
    cout<<ans;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int _T=1;
    // cin>>_T;
    while(_T--) solve();
    return 0;
}