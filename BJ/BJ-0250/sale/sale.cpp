#include<bits/stdc++.h>
#define int long long
using namespace std;
struct candy{
    int a,w;
} c[5005];
bool cmp(candy x,candy y){
    return (x.a*y.w==y.a*x.w?x.a>y.a:x.a*y.w>y.a*x.w);
}
int a[5005];
int f[5005];
void solve(){
    memset(a,0,sizeof a);
    memset(f,0,sizeof f);
    memset(c,0,sizeof c);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    int sum=0;
    for(int d=0;d<(1<<n);d++){
        int t=d,cnt=0;
        while(t){
            cnt++;
            if(t&1){
                f[cnt]=2;
            }
            else{
                f[cnt]=1;
            }
            t>>=1;
        }
        int mx=0;
        for(int g=0;g<(1<<n);g++){
            t=g,cnt=0;
            int r=0,s=0;
            while(t){
                cnt++;
                if(t&1){
                    r+=f[cnt];
                    s+=a[cnt];
                }
                t>>=1;
            }
            if(r<=m){
                mx=max(mx,s);
            }
        }
        for(int i=1;i<=n;i++){
            c[i].a=a[i];
            c[i].w=f[i];
        }
        sort(c+1,c+1+n,cmp);
        int rem=m,res=0;
        for(int i=1;i<=n;i++){
            if(rem>=c[i].w){
                rem-=c[i].w;
                res+=c[i].a;
            }
        }
        if(res==mx){
            sum++;
        }
    }
    cout<<sum<<"\n";
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int ch,t;
    cin>>ch>>t;
    while(t--){
        solve();
    }
    return 0;
}
