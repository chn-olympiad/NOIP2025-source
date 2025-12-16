#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
int n;
ll m,m1,d[N],cnt=0,ans=0,ans1=0;
struct node{
    ll x,y;
}a[N];
bool cmp(node b,node c){
    return (b.x+b.y)<(c.x+c.y);
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    m1=m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        cnt++;
        d[cnt]=a[i].x;
    }
    sort(a+1,a+n+1,cmp);
    sort(d+1,d+n+1);
    ll f=m/(a[1].x+a[1].y),j=1;
    for(ll i=0;i<=f;i++){
        m=m1;
        j=1;
        ans1=0;
        ans1+=i*2;
        m-=i*(a[1].x+a[1].y);
        ll j=1;
        while(m>=0&&j<=n){
            m-=d[j];
            j++;
            if(m>=0)ans1++;
        }
        ans=max(ans1,ans);
    }
    cout<<ans;
    return 0;
}
