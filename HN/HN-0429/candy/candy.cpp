#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
const int N=1e5+5;
struct S{
    int id,v;
    bool operator<(const S&_1)const{
        return v<_1.v;
    }
}
 a[N],b[N],c[N];
vector<S> d;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].v>>b[i].v;c[i].v=a[i].v+b[i].v;
        c[i].id=b[i].id=a[i].id=i;
    }
    sort(a+1,a+n+1);
    // sort(b+1,b+n+1);
    sort(c+1,c+n+1);
    int t=c[1].v,ti=c[1].id;
    int ans=m/t*2ll,sum=0ll;
    for(int i=1;i<=n;i++){
        sum+=a[i].v;
        ans=max(ans,i+(m-sum)/t*2ll);
    }
    cout<<ans;
    return 0;
}