#include <bits/stdc++.h>
#define ll long long
#define N 200002
using namespace std;
struct node{
    bool flg;
    ll c;
}a[N];
bool operator <(node a,node b){return a.c<b.c;}
int n,cnt;ll m,ans,m2,ans2,mx;
bool flg=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>n>>m;m2=m;
    for(int i=1;i<=n;i++){
        ll x,y;
        cin>>x>>y;
        a[++cnt]={0,x<<1};
        a[++cnt]={1,x+y};
    }
    sort(a+1,a+cnt+1);
    for(int i=1;i<=cnt;i++){
        if(!a[i].flg){
            ll c=a[i].c>>1;
            // if(c>m)  continue;
            if(c<=m){
                m-=c;
                ans++;
            }
            if(c<=m2){
                m2-=c;
                ans2++;
                mx=c;
                // cerr<<"orz";
            }
            // cerr<<"orz\n";
        }else if(!flg){
            ll c=a[i].c;
            flg=1;
            if(c<=m){
                ans+=(m/c)*2;
                m%=c;
            }
            m2+=mx;ans2--;
            // cerr<<"-1\n";
            if(c<=m2){
                ans2+=(m2/c)*2;
                m2%=c;
            }
        }
        // cout<<i<<" "<<a[i].flg<<" "<<a[i].c<<"\n";
    }
    cout<<max(ans,ans2)<<"\n";
    return 0;
}