#include<bits/stdc++.h>
using namespace std;

#define int long long

int n,m,ans;

struct Candy{
    int x,y;
}a[100010];
struct Pack{
    int x,p;
    bool operator <(const Pack&rhs)const{
        return x<rhs.x;
    }
};
set<Pack>s;

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int mns=1e18,mnfst=0,mnp=0;
    for(int i=1;i<=n;++i){
        cin>>a[i].x>>a[i].y;
        if(a[i].x+a[i].y<mns){
            mns=a[i].x+a[i].y;
            mnp=i;
            mnfst=a[i].x;
        }
        else if(a[i].x+a[i].y==mns){
            if(mnfst>a[i].x){
                mnfst=a[i].x;
                mnp=i;
            }
        }
    }
    for(int i=1;i<=n;++i){
        if(a[i].x<ceil((a[mnp].x+a[mnp].y)/2.0)){
            m-=a[i].x;
            ans++;
            swap(a[i].x,a[i].y);
        }
    }
    if((m/(a[mnp].x+a[mnp].y))){
        ans+=(m/(a[mnp].x+a[mnp].y))*2;
        ans--;
        m%=(a[mnp].x+a[mnp].y);
        m+=a[mnp].y;
        swap(a[mnp].x,a[mnp].y);
    }
    set<Pack>s;
    for(int i=1;i<=n;++i){
        s.insert({a[i].x,i});
    }
    while(1){
        Pack t=*s.begin();
        s.erase(s.begin());
        if(m>=t.x){
            m-=t.x;
            ans++;
            swap(a[t.p].x,a[t.p].y);
            s.insert({a[t.p].x,t.p});
        }
        else{
            break;
        }
    }
    cout<<ans<<"\n";
}