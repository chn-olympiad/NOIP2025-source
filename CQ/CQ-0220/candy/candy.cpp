#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using pi=pair<int,int>;
#define fi first
#define se second
template<typename T>void debug(char *s,T x){cerr<<s<<" = "<<x<<'\n';}
template<typename T,typename ...Ar>void debug(char*s,T x,Ar...y) {
    int dep=0;
    while(*s!=','||dep)dep+=(*s=='('?1:*s==')'?-1:0),cerr<<*s++;
    cerr<<" = "<<x<<", ",debug(s+1,y...);
}
#define gdb(...) debug((char*)#__VA_ARGS__,__VA_ARGS__)
const int N=1e5+5;
int n,a[N];
ll m;
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>n>>m;
    int mn=2e9;
    for(int i=1,x;i<=n;i++)cin>>a[i]>>x,mn=min(mn,a[i]+x);
    sort(a+1,a+n+1);
    ll ans=m/mn*2;
    for(int i=1;i<=n;i++) {
       m-=a[i];
       if(m>=0)ans=max(ans,i+m/mn*2);
       else break; 
    }
    cout<<ans<<'\n';
    return 0;
}