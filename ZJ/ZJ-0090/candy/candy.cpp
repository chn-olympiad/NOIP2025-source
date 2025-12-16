#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define int long long

const int N=1e5+5;

int n,m,a[N],b,mn=1e10,sum,id;
int ans;

void solver_008(){
    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i]>>b;
        if(mn>a[i]+b||(mn==a[i]+b&&a[id]>a[i])){
            id=i;mn=a[i]+b;
        }
        sum+=a[i];
    }
    b=a[id];a[id]=1e10;
    ans=(m-sum)/mn;
    m-=ans*mn;ans*=2;
    sort(a+1,a+n+1);
    int mx=0;
    rep(i,0,n-1){
        m-=a[i];
        if(m<0)break;
        int tmp=m,qwq=m/mn;
        tmp-=qwq*mn;
        qwq=qwq*2+i;
        qwq+=(tmp>=b);
        mx=max(mx,qwq);
    }
    cout<<ans+mx;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    solver_008();
    return 0;
}