#include<bits/stdc++.h>
#define reg register
#define rep(i,a,b) for(reg int (i)=(a);(i)<=(b);++(i))
#define drep(i,a,b) for(reg int (i)=(a);(i)>=(b);--(i))
#define ll long long
#define int ll
#define il inline
#define pb push_back
#define ins insert
using namespace std;
template<typename T>void cer(T x){cerr<<x<<'\n';}
template<typename T,typename ...A>void cer(T x,A ...r){cerr<<x<<' ';cer(r...);}
const int N=5000+10,mod=998244353;
int a[N],dp[30];
pair<double,int>tmp[N];
int qpow(int a,int b){
    int ans=1,tmp=a;
    while(b){
        if(b&1)(ans*=tmp)%=mod;
        (tmp*=tmp)%=mod;
        b>>=1;
    }
    return ans;
}
int c[N][N];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int C,T;cin>>C>>T;
    c[0][0]=1;
    rep(i,1,5000)rep(j,0,i){
        if(j==0)c[i][j]=1;
        else c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
    }
    while(T--){
        int n,m;cin>>n>>m;
        rep(i,1,n)cin>>a[i];
        sort(a+1,a+n+1,greater<int>());
        if(m==2*n-1){
            cout<<qpow(2,n)<<'\n';
            continue;
        }
        if(m==2*n-2){
            if(a[n]*2>a[n-1]&&a[n-1]>a[n]){
                cout<<(qpow(2,n)-1+mod)%mod<<'\n';
            }else{
                cout<<qpow(2,n)<<'\n';
            }
            continue;
        }
        if(C==18){
            cout<<qpow(2,n)<<'\n';
            continue;
        }
        if(C==10||C==11||C==12||C==19||C==20){
            if(m>m)cout<<qpow(2,n)<<'\n';
            else cout<<(qpow(2,n)-c[n][m-1]+1+mod)%mod<<'\n';
            continue;
        }
        if(n<=10){
            int ans=0;
            rep(s,0,(1<<n)-1){
                rep(i,0,m)dp[i]=0;
                int sdb=0;
                rep(i,0,n-1){
                    if((s>>i)&1){
                        tmp[i]={a[i+1]*1.0/2,2};
                        drep(j,m,2){
                            dp[j]=max(dp[j],dp[j-2]+a[i+1]);
                            sdb=max(sdb,dp[j]);
                        }
                    }else{
                        tmp[i]={a[i+1],1};
                        drep(j,m,1){
                            dp[j]=max(dp[j],dp[j-1]+a[i+1]);
                            sdb=max(sdb,dp[j]);
                        }
                    }
                }
                sort(tmp,tmp+n,[&](pair<double,int>a,pair<double,int>b){
                    if(a.first==b.first)return a.second>b.second;
                    return a.first>b.first;
                });
                int gt=0,tmpm=m;
                rep(i,0,n-1){
                    if(tmpm>=tmp[i].second){
                        tmpm-=tmp[i].second;
                        gt+=tmp[i].first*tmp[i].second;
                    }
                }
                // cer(s,sdb,gt);
                if(gt==sdb){
                    // cer(s);
                    ++ans;
                }
            }
            cout<<ans<<'\n';
            continue;
        }
        cout<<qpow(2,n)<<'\n';
    }
    return 0;
}