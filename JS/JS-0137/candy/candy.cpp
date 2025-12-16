#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
template <typename T> void read(T &x){
    x=0;char c=getchar();int f=1;
    for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
    for(;isdigit(c);c=getchar())x=(x<<3)+(x<<1)+(c^48);
    x*=f;
}
int n;
ll m;
struct candy{
    ll x,y;
}a[N];
bool cmp(candy p,candy q){
    return p.x<q.x;
}
ll mn=1e18;int p;
ll ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(n);read(m);
    for(int i=1;i<=n;i++){
        read(a[i].x);read(a[i].y);
    }
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].x+a[i].y<mn){
            mn=a[i].x+a[i].y;
            p=i;
        }
    }
    //for(int i=1;i<=n;i++)cout<<a[i].x<<" "<<a[i].y<<'\n';
    if(m<mn){
        for(int i=1;i<=n;i++){
            if(m>=a[i].x){
                ans++;
                m-=a[i].x;
            }
            else break;
        }
        cout<<ans;
        return 0;
    }
    //cout<<mn<<" "<<p<<'\n';
    ll sum=0;int cnt=0;
    for(int i=1;i<=n;i++){
        if(i==p)continue;
        sum+=a[i].x;cnt++;
        if(sum>m)break;
        ll tmp=sum/mn;
        ll ma=m-sum,mb=m-mn*tmp;
        ll ansa=cnt+(ma/mn)*2,ansb=tmp*2+(mb/mn)*2;
        ma=ma%mn;mb=mb%mn;
        if(ma>=a[p].x)ansa++;
        if(mb>=a[p].x)ansb++;
        ans=max(ans,max(ansa,ansb));
        //cout<<ansa<<" "<<ansb<<" "<<ans<<'\n';
    }
    cout<<ans;
    return 0;
}
