#include<iostream>
#include<algorithm>
using namespace std;
const int N=1e5+10;
int n;
long long ans,m,su=2e9;
struct Candy{
    long long x,y;
    bool operator < (const Candy &t) const{
        return x<t.x;
    }
}p[N];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>p[i].x>>p[i].y;
        if(p[i].x+p[i].y<su) su=p[i].x+p[i].y;
    }
    sort(p+1,p+n+1);
    long long sum=0;
    ans=2*(m/su);
    for(int i=1;i<=n;i++){
        sum+=p[i].x;
        ans=max(ans,i+2*((m-sum)/su));
    }
    cout<<ans<<'\n';
    return 0;
}
