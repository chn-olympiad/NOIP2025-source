#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
int mn=1e18;
struct aaaa{
    int a,b;
    bool operator <(const aaaa &c)const{
        return a<c.a;
    }
}q[100010];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int x=1;x<=n;x++){
        cin>>q[x].a>>q[x].b;
        mn=min(mn,q[x].a+q[x].b);
    }
    sort(q+1,q+n+1);
    int ans=(m/mn)*2,sum=0;
    for(int x=1;x<=n;x++){
        if(m>=q[x].a){
            sum++,m-=q[x].a;
        }
        else break;
        ans=max(ans,sum+(m/mn)*2);
    }
    cout<<ans<<'\n';
}