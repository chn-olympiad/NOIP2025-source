#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
int n,m,ans=0,tot;
struct node{
    int w,op;
}a[N];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1,x,y;i<=n;i++){
        cin>>x>>y;
        a[++tot]={x*2,1};
        a[++tot]={x+y,2};
    }
    sort(a+1,a+tot+1,[](node a,node b){
        if(a.w==b.w) return a.op>b.op;
        return a.w<b.w;
    });
    int lst=0;
    for(int i=1;i<=tot;i++){
        if(a[i].op==1&&m>=a[i].w/2){
            ans++;
            m-=a[i].w/2;
            // cerr<<"1 "<<a[i].w/2<<" "<<ans<<"\n";
            lst=a[i].w/2;
        } 
        else{
            int k=m/a[i].w;
            ans+=k*2,m-=a[i].w*k;
            if(m+lst>=a[i].w) m=m+lst-a[i].w,ans++;
            // if(k) cerr<<k*2<<" "<<a[i].w<<" "<<ans<<"\n";
        }
    }
    // cerr<<m<<"\n";
    cout<<ans<<"\n";
    return 0;
}