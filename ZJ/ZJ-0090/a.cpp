#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define int long long
#define endl '\n'
#define pii pair<int,int>
#define fi first
#define se second

const int N=305;
const int mod=998244353;

int n,m,a[N];
int f[N][N*2][2][2];
int b[N*2];

bool cmp(int A,int B){return A>B;}

void solver_008(){
    cin>>n>>m;
    rep(i,1,n){
        int x;
        cin>>x;a[i]=x*2;
        b[i*2-1]=x;
        b[i*2]=x*2;
    }
    sort(a+1,a+n+1,cmp);
    sort(b+1,b+n*2+1);
    int cnt=unique(b+1,b+2*n+1)-b-1;
    int ans=0;
    rep(k,1,cnt)
    // int k=4;
    rep(q,1,n)if(a[q]>b[k]&&a[q]<2*b[k]){
        rep(i,0,n)rep(j,0,m)memset(f[i][j],0,sizeof(f[i][j]));
        f[0][m-1][0][0]=1;
        rep(i,1,q-1){rep(j,0,m){
            if(a[i]/2==b[k]){
                rep(a1,0,1){
                    (f[i][j][1][0]+=f[i-1][j][a1][0])%=mod;
                    if(j>1)
                    (f[i][j-2][a1][0]+=f[i-1][j][a1][0])%=mod;
                }
            }
            if(a[i]/2>b[k]){
                if(j>1)rep(a1,0,1)(f[i][j-2][a1][0]+=f[i-1][j][a1][0])%=mod;
            }
            if(j>0)rep(a1,0,1)(f[i][j-1][a1][0]+=f[i-1][j][a1][0])%=mod;
        }
        // rep(j,0,m)rep(a1,0,1)rep(a2,0,1)cout<<f[i][j][a1][a2]<<' ';cout<<endl;
        }
        rep(j,0,m)rep(a1,0,1)f[q][j][a1][0]+=f[q-1][j][a1][0];
        rep(i,q+1,n){rep(j,0,m){
            if(a[i]/2>b[k]){
                if(j>1)
                (f[i][j-2][0][0]+=f[i-1][j][0][0])%=mod;
            }
            if(a[i]/2==b[k]){
                rep(a1,0,1){
                    (f[i][j][1][0]+=f[i-1][j][a1][0])%=mod;
                    if(j>1)
                    (f[i][j-2][a1][0]+=f[i-1][j][a1][0])%=mod;
                }
            }
            if(a[i]<b[k]){
                if(j>0&&a[i]+a[q]<b[k]*2){
                    rep(a1,0,1)(f[i][j-1][a1][1]+=f[i-1][j][a1][0])%=mod;
                }
                rep(a1,0,1)rep(a2,0,1)
                (f[i][j][a1][a2]+=f[i-1][j][a1][a2])%=mod;
            }
            if(a[i]/2<b[k]){
                rep(a1,0,1)rep(a2,0,1)
                (f[i][j][a1][a2]+=f[i-1][j][a1][a2])%=mod;
            }
        }
        // rep(j,0,m)rep(a1,0,1)rep(a2,0,1)cout<<f[i][j][a1][a2]<<' ';cout<<endl;
        }
        ans+=f[n][0][1][1];
        ans%=mod;
        rep(i,0,n)rep(j,0,m)memset(f[i][j],0,sizeof(f[i][j]));
        f[0][m-1][0][0]=1;
        rep(i,1,q-1){rep(j,0,m){
            if(a[i]/2==b[k]){
                rep(a1,0,1){
                    (f[i][j][1][0]+=f[i-1][j][a1][0])%=mod;
                    if(j>1)
                    (f[i][j-2][a1][0]+=f[i-1][j][a1][0])%=mod;
                }
            }
            if(a[i]/2>b[k]){
                if(j>1)rep(a1,0,1)(f[i][j-2][a1][0]+=f[i-1][j][a1][0])%=mod;
            }
            if(j>0)rep(a1,0,1)(f[i][j-1][a1][0]+=f[i-1][j][a1][0])%=mod;
        }
        // rep(j,0,m)rep(a1,0,1)rep(a2,0,1)cout<<f[i][j][a1][a2]<<' ';cout<<endl;
        }
        rep(j,0,m)rep(a1,0,1)f[q][j][a1][0]+=f[q-1][j][a1][0];
        rep(i,q+1,n){rep(j,0,m){
            if(a[i]/2>b[k]){
                if(j>1)
                (f[i][j-2][0][0]+=f[i-1][j][0][0])%=mod;
            }
            if(a[i]/2==b[k]){
                rep(a1,0,1){
                    (f[i][j][1][0]+=f[i-1][j][a1][0])%=mod;
                    if(j>1)
                    (f[i][j-2][a1][0]+=f[i-1][j][a1][0])%=mod;
                }
            }
            if(a[i]/2<b[k]){
                rep(a1,0,1)rep(a2,0,1)
                (f[i][j][a1][a2]+=f[i-1][j][a1][a2])%=mod;
            }
        }
        // rep(j,0,m)rep(a1,0,1)rep(a2,0,1)cout<<f[i][j][a1][a2]<<' ';cout<<endl;
        }
        ans+=f[n][1][1][0];
        ans%=mod;
    }
    int qwq=1;rep(i,1,n)qwq=qwq*2%mod;
    cout<<(qwq+mod-ans)%mod<<endl;
}

signed main(){
    freopen("sale1.in","r",stdin);
    // freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int __T;cin>>__T>>__T;
    while(__T--)solver_008();
    return 0;
}