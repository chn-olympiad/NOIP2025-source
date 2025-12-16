#include<iostream>
#include<algorithm>

#define int long long

using namespace std;

const int inf=1e18;

int n,m;
struct node{
    int x,y;
    friend inline bool operator<(const node &x,const node &y){
        return x.x<y.x;
    }
}a[100005];

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i)
        cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1);
    int s=inf,id=-1;
    for(int i=1;i<=n;++i){
        int x=a[i].x,y=a[i].y;
        if(x+y<s||(x+y==s&&x<a[id].x)){
            s=x+y;
            id=i;
        }
    }
    int c=m/s;
    m-=c*s;
    int ret=2*c;
    int ans=ret,sum=0;
    for(int i=1;i<=n;++i){
        sum+=a[i].x;
        if(m>=sum){
            ans=max(ans,ret+i);
        }else{
            // m+cc*s>=sum;
            int cc=(sum-m+s-1)/s;
            if(cc<=c)
                ans=max(ans,ret-2*cc+i);
        }
    }
    cout<<ans<<endl;
    return 0;
}