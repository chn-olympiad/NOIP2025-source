#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m;
struct data{
    int x,y;
    bool operator<(data b){
        return x<b.x;
    }
} a[N];
int s[N];
int smin=0;

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++){
        s[i]=a[i].x+s[i-1];
        if(smin==0||a[smin].x+a[smin].y>a[i].x+a[i].y)smin=i;
    }
    int ans=0;
    for(int i=1;i<=n;i++){
        int cnt=i,rest=m-s[i];
        if(rest<0)break;
        if(smin<=i&&rest>=a[smin].y){
            cnt-=1,rest+=a[smin].x;
        }
        cnt+=(rest/(a[smin].x+a[smin].y))*2;
        rest=rest%(a[smin].x+a[smin].y);
        if(rest>=a[smin].x)cnt++;
        ans=max(ans,cnt);
    }
    ans=max(ans,(m/(a[smin].x+a[smin].y))*2);
    cout<<ans;
    return 0;
}
