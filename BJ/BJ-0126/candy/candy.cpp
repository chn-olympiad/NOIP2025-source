#include<bits/stdc++.h>
#define int long long
#define upbd upper_bound
using namespace std;
const int N=1e5+5;
int n,m,b[N],tol,ans;
struct node{int x,y,sum;}a[N];
inline bool cmp1(node s,node t){return s.sum<t.sum;}
inline bool cmp2(node s,node t){return s.x<t.x;}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int x,y;cin>>x>>y;
        a[i]={x,y,x+y};
    }
    sort(a+1,a+n+1,cmp1);
    int w=a[1].sum,rem=a[1].y;
    sort(a+1,a+n+1,cmp2);
    for(int i=1;i<=((n/2)*2);i+=2)b[++tol]=a[i].x+a[i+1].x;
    int pos=upbd(b+1,b+tol+1,w)-b-1;
    for(int i=1;i<=pos;i++)
        if(m>=b[i])ans+=2,m-=b[i];
    ans+=((m/w)*2);m%=w;
    if(m>=rem)m-=rem,ans++;
    if((n&1)&&a[n].x<=m)m-=a[n].x,ans++;
    cout<<ans<<'\n';
    return 0;
}