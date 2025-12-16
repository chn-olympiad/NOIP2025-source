#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,m,mx=2e18;
struct candy{
    int x,y;
    bool operator<(const candy&b)const{
        return x<b.x;
    }
}a[N];
multiset<int> s;
int work(int x,int y){
    int rt=(x/mx)*2;
    x-=(x/mx)*mx;
    if(x>=y){
        x-=y;
        rt++;
    }
    return rt;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int tmp1=0,tmp2=0;
    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        a[i].x=x,a[i].y=x+y;
        if(a[i].y<mx){
            mx=a[i].y;
            s.clear();
            tmp1=x,tmp2=y;
            s.insert(a[i].x);
        }else if(a[i].y==mx){
            s.insert(a[i].x);
        }
    }
    sort(a+1,a+n+1);
    int ans=0,bj=0,mn=2e18,tot=0;
    ans=max(ans,work(m,*s.begin()));
    for(int i=1;i<=n;i++){
        if(m>=a[i].x){
            m-=a[i].x;
            tot++;
            if(a[i].y==mx){
                s.erase(s.find(a[i].x));
                s.insert(a[i].y-a[i].x);
            }
            ans=max(ans,work(m,*s.begin())+tot);
        }else break;
    }
    cout<<ans<<endl;
    return 0;
}