#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=5005;
int n,m;
int a[N];
struct typ{
    int val,w,id;
}b[N];
int f[N],suf[N],nxt[N];
signed main(){
    // ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i)cin>>a[i],a[i]*=2;
    int ans=0;
    for(int S=0;S<(1<<n);++S){
        for(int i=1;i<=n;++i){
            if(S&(1<<(i-1)))b[i]={a[i],2,i};
            else b[i]={a[i],1,i};
        }
        sort(b+1,b+n+1,[&](typ x,typ y){
            if(x.val/x.w==y.val/y.w){
                if(x.val>y.val)return x.id<y.id;
                return x.val>y.val;
            }
            return x.val/x.w>y.val/y.w;
        });
        int ls=n+2;
        for(int i=n;i>=1;i--){
            if(b[i].w==1)nxt[i]=ls,ls=i;
            else nxt[i]=0; 
        }
        int cur=m;
        for(int i=1;i<=n;++i){
            if(cur<b[i].w)continue;
            if(cur==2&&b[i].w==1){
                // cerr<<i<<"\n"<<b[i].val+b[nxt[i]].val<<" "<<b[i+1].val<<"\n";
                // cerr<<nxt[i]<<"\n";
                if(nxt[i]>i+1&&b[i].val+b[nxt[i]].val<b[i+1].val){
                    ans++;
                    cout<<S<<"\n";
                    for(int j=1;j<=n;++j){
                        cout<<b[j].val<<","<<b[j].w<<"\n";
                    }
                }
                break;
            }
            cur-=b[i].w;
            if(cur==0)break;
        }
    }
    cout<<(1<<n)-ans<<"\n";
}
#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=5005;
int n,m;
int a[N];
struct typ{
    int val,w,id;
}b[N];
int f[N];
signed main(){
    // ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i)cin>>a[i],a[i]*=2;
    int ans=0;
    for(int S=0;S<(1<<n);++S){
        for(int i=1;i<=n;++i){
            if(S&(1<<(i-1)))b[i]={a[i],2,i};
            else b[i]={a[i],1,i};
        }
        sort(b+1,b+n+1,[&](typ x,typ y){
            if(x.val/x.w==y.val/y.w){
                if(x.val>y.val)return x.id<y.id;
                return x.val>y.val;
            }
            return x.val/x.w>y.val/y.w;
        });
        int R=0,cur=m;
        for(int i=1;i<=n;++i){
            if(b[i].w>cur)continue;
            cur-=b[i].w,R+=b[i].val;
            if(cur==0)break;
        }
        for(int i=1;i<=m;++i)f[i]=0;
        for(int i=1;i<=n;++i){
            for(int j=m;j>=b[i].w;j--){
                f[j]=max(f[j],f[j-b[i].w]+b[i].val);
            }
        }
        if(R!=f[m]){
            cout<<S<<": "<<R<<" "<<f[m]<<"\n";
            for(int i=1;i<=n;++i){
                cout<<b[i].val<<","<<b[i].w<<"\n";
            }
        }
        else ans++;
    }
    cout<<ans<<"\n";
}