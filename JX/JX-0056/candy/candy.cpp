#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define For(i,a,b) for(int i=(a);i<=(b);++i)
#define Rep(i,a,b) for(int i=(a);i>=(b);--i)
#define fre(x) freopen(#x ".in","r",stdin),freopen(#x ".out","w",stdout)
#define int ll
const int N=1e5+10;
int n;
ll m,f[N];
struct node{
    ll id,x,y,w;
}a[N],b[N];
bool cmp1(const node&a,const node&b){return a.w<b.w;}
bool cmp2(const node&a,const node&b){return a.x<b.x;}
signed main(){
    fre(candy);
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>n>>m;
    For(i,1,n){
        cin>>a[i].x>>a[i].y;
        a[i].w=a[i].x+a[i].y,a[i].id=i;
        b[i]=a[i];
    }
    sort(a+1,a+n+1,cmp1);
    ll t=m,ans=0;
    if(t){
        ll k=t/a[1].w;
        f[a[1].id]=k<<1,t-=a[1].w*k;
        ans+=k<<1;
    }
    sort(b+1,b+n+1,cmp2);
    For(i,1,n){
        if(b[i].id==a[1].id) continue;
        if(b[i].x<=t){
            t-=b[i].x,ans++;
            f[b[i].id]++;
        }
        else{
            if(f[a[1].id]&1){
                if(b[i].x<a[1].x){
                    f[a[1].id]--;
                    f[b[i].id]++;
                    t+=a[1].x-b[i].x;
                }
                else if(i<=n-1 && f[a[1].id]>1&& b[i].x+b[i+1].x<a[1].w){
                    f[a[1].id]-=2;
                    f[b[i].id]++,f[b[i+1].id]++;
                    t+=a[1].w-b[i].x-b[i+1].x;
                    i++;
                }else break;
            }else{
                if(b[i].x<a[1].y){
                    f[a[1].id]--;
                    f[b[i].id]++;
                    t+=a[1].y-b[i].x;
                }
                else if(i<=n-1 && f[a[1].id]>1&& b[i].x+b[i+1].x<a[1].w){
                    f[a[1].id]-=2;
                    f[b[i].id]++,f[b[i+1].id]++;
                    t+=a[1].w-b[i].x-b[i+1].x;
                    i++;
                }else break;
            }
        }
    }
    // cerr<<t<<endl;
    // For(i,1,n) cout<<a[i].id<<":"<<f[a[i].id]<<endl;
    cout<<ans<<endl;
    return 0;
}