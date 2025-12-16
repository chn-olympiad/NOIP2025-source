#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define left wshnl
#define right wkqnl
using namespace std;
const int N=1e5+5;
ll a[N],b[N],c[N],m;
int n;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        ll x,y;cin>>x>>y;
        a[i]=x,b[i]=x+y;
    }
    sort(a+1,a+n+1);sort(b+1,b+n+1);
    ll ans=0,tot=m,cnt=0;int p=0;
    for(int i=1;i<=n;i++){
        if(tot>b[i]){
            cnt+=(tot/b[i])*2;
            c[i]=tot/b[i];
            tot-=tot/b[i]*b[i];
            p=i;
        }
        else break;
    }
    ans=max(ans,cnt);
    for(int i=1;i<=n;i++){
        tot-=a[i];
        while(tot<0&&p){
            ll count=min(c[p],(ll)ceil((-tot)*1.0/b[p]));
            tot+=count*b[p];
            cnt-=2*count;c[p]-=count;
            if(!c[p])p--;
        }
        if(tot<0)break;
        cnt++;ans=max(ans,cnt);
    }
    cout<<ans<<endl;
    return 0;
}