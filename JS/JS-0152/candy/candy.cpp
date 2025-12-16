#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+50;
struct node{
    int pos,x,y;
}p[N];
int n,m,ans,u,v,f,l,r,t;
int g[N],s[N];

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>u>>v;
        p[i]=(node){i,u,v};
        g[i]=u;
    }
    sort(p+1,p+n+1,[](node a,node b){return a.x+a.y<b.x+b.y;});
    sort(g+1,g+n+1);
    for(int i=1;i<=n;i++) s[i]=s[i-1]+g[i];
    if(p[1].x>=p[1].y) {
        f=1;
        t=p[1].y;
    }
    else {
        f=2;
        t=p[1].x;
    }
    l=0,r=n+1;
    while(l<r){
        int mid=(l+r)/2;
        if(g[mid]<=t) l=mid+1;
        else r=mid;
    }
    l=l-1;
    ans+=l;
    m-=s[l];
    ans+=(m/(p[1].x+p[1].y))*2;
    m=m%(p[1].x+p[1].y);
    if(m>=p[1].x) ans++;
    while(m>0){
        if(m>=g[l+1]){
            ans++;
            l++;
            m-=g[l+1];
        }
        else break;
    }
    if(f==2) ans--;
    cout<<ans;
    return 0;
}