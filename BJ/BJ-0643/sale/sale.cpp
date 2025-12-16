#include<bits/stdc++.h>
#define _for(i,x,y) for(int i=x;i<=y;++i)
#define _rep(i,x,y) for(int i=x;i<y;++i)
#define _forp(i,x,y,z) for(int i=x;i<=y;i+=z)
using namespace std;
int binom[5005][5005];
#define int long long
const int N=5005,mod=998244353;
int n,m;
pair<int,int> a[N];
pair<int,int> b[N];
int pw[N*2];

bool cmp(pair<int,int> x,pair<int,int> y){
    if(x.first!=y.first) return x.first>y.first;
    return x.second<y.second;
}

int C(int nn,int mm){
    if(nn<0||mm<0) return 0;
    if(mm>nn) return 0;
    return binom[nn][mm];
}

int calc(pair<int,int> obj,int op){
    int lim=obj.first/(op==0?1:2);//min limit
    //upper
    int c0=0,c1=0,pos=op+1,cnt=0;
    vector<int> pre(n+5,0);
    _for(i,1,n){
        if(a[i]==obj) break;
        //divide 1
        if(a[i].first/2<lim) pre[i]=pre[i-1];
        else pre[i]=pre[i-1]+1,c1++;
        cnt++;
        pos++;
    }
    //mix it up
    int cm=m-pos;
    if(cm<0) return 0;
    if(cm==1){
        return 0;
    }
    int zz=a[pos+2].first;
    _for(i,pos+3,n){
        if(i==pos+3){

        }
    }
    int res=C(c1,cm-2)%mod;
    _for(i,pos+2,n){
        res=(res*2)%mod;
    }
    return res;
}

void solve(){
    cin>>n>>m;
    _for(i,1,n) cin>>a[i].first;
    int F=1,zzz=1;
    _for(i,1,n) a[i].first*=2,a[i].second=i,F&=(a[i].first==a[1].first),zzz&=(a[i].first>500000000);
    sort(a+1,a+n+1,cmp);
    /*
    _for(i,1,n) cout<<a[i].first<<' '<<a[i].second<<'\n';
    int ans=0;
    cout<<calc(a[2],1)<<'\n';
    */
    if(n==1||F){
        cout<<pw[n]<<'\n';
        return ;
    }
    if(m==1){
        cout<<pw[n]<<'\n';
        return ;
    }
    if(m==2*n-1){
        cout<<pw[n]<<'\n';
        return ;
    }
    if(m==2){
        if(a[1].first/2<a[2].first){
            cout<<pw[n-1]<<'\n';
        }else cout<<pw[n]<<'\n';
        return ;
    }
    int ans=0;
    _for(i,1,n){
        //make this candy = min
        ans=(ans+calc(a[i],0))%mod;
        ans=(ans+calc(a[i],1))%mod;
    }
    cout<<ans<<'\n';

}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    pw[0]=1;
    _for(i,1,10000) pw[i]=pw[i-1]*2%mod;
    binom[0][0]=1;
    _for(i,1,5000){
        _for(j,0,5000){
            if(j==0) binom[i][j]=1;
            else if(i==j) binom[i][j]=1;
            else binom[i][j]=(binom[i-1][j-1]+binom[i-1][j])%mod;
        }
    }
    int cc,T=1;
    cin>>cc>>T;
    while(T--){
        solve();
    }
    return 0;
}
