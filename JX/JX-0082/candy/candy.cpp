#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define pii pat<int,int>
#define pdd pair<double,double>
using namespace std;
const int N=1e5+10;
int n,m,ans;
vector<int> c;
bool tag[N];
struct node{
    int x,y,id,sum;
}a[N],b[N];
bool cmp(node x,node y){
    return x.sum==y.sum?x.x<y.x:x.sum<y.sum;
}
bool cmp2(node x,node y){
    return x.x<y.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i].x>>a[i].y,a[i].id=i,a[i].sum=a[i].x+a[i].y;
    for(int i=1;i<=n;i++) b[i]=a[i];
    sort(a+1,a+n+1,cmp);
    sort(b+1,b+n+1,cmp2);
    int mn=a[1].sum,lst=0;
    bool flag=0;
    for(int i=1;i<=n;i++)
        if(b[i].x*2<=mn&&m>=b[i].x){
            if(b[i].id!=a[1].id) tag[i]=1,m-=b[i].x,ans++,lst=i;
        }else break;
    ans+=((m/mn)*2);
    m%=mn;
    if(m+b[lst].x>=a[1].sum) ans++;
    else{
        for(int i=1;i<=n;i++)
            if(tag[i]) c.pb(b[i].y);
            else c.pb(b[i].x);
        sort(c.begin(),c.end());
        for(auto x:c)
            if(m>=x) m-=x,ans++;
            else break;
    }
    cout<<ans;
    return 0;
}
