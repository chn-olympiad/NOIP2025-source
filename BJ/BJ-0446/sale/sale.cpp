#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define FOR(i,a,b) for(int i=(a),EEE##i=(b);i<=EEE##i;i++)
#define REV(i,a,b) for(int i=(a),EEE##i=(b);i>=EEE##i;i--)
#define CLOSE_TIE ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define endl '\n'
#define fir first
#define sec second
#define psbk push_back
template<typename T>
void _outval(string s,int p,const T &t){cout<<s.substr(p,s.size()-p)<<'='<<t<<endl;}
template<typename T,typename... Args>
void _outval(string s,int p,const T &t,const Args &...rest){
    string n;
    while(s[p]!=',') n+=s[p++];
    cout<<n<<'='<<t<<' ';
    _outval(s,p+1,rest...);
}
#define outval(...) _outval(#__VA_ARGS__,0,__VA_ARGS__)
#define outarr(aaa,be,ed)\
cout<<(#aaa)<<": "; FOR(iii,be,ed) cout<<'['<<iii<<"]="<<aaa[iii]<<' '; cout<<endl;
const int N=35;
const ll mod=998244353;
int C,T,n,m;
ll a[N],f[N],c[N];
pair<int,int> b[N];
int getw(int X,int i){return (bool)(X&(1<<(i-1)))+1;}
bool check(int X){
    memset(f,0,sizeof f);
    FOR(i,1,n)
        REV(j,m,getw(X,i)) f[j]=max(f[j],f[j-getw(X,i)]+a[i]);
    FOR(i,1,n) b[i]={a[i],getw(X,i)};
    ll res=0,tmp=m;
    sort(b+1,b+n+1,[&](pair<int,int> x,pair<int,int> y){
        double t1=(double)x.fir*1.0/x.sec,t2=(double)y.fir*1.0/y.sec;
        //outval(t1,t2,x.fir,x.sec,y.fir,y.sec);
        if(t1==t2) return x.fir>y.fir;
        else return t1>t2;
    });
    FOR(i,1,n){
        if(tmp<b[i].sec) continue;
        tmp-=b[i].sec;
        res+=b[i].fir;
    }
    //if(f[m]!=res) outval(X,f[m],res);
    return f[m]==res;
}
bool checkA(){
    sort(c+1,c+n+1);
    int cnt=unique(c+1,c+n+1)-c-1;
    return cnt==1;
}
void solve(){
    cin>>n>>m;
    FOR(i,1,n){
        cin>>a[i];
        c[i]=a[i];
    }
    int ans=0;
    if(checkA()||m>=2*n-2){
        ll ans=1;
        FOR(i,1,n) ans=(ans*2)%mod;
        cout<<ans<<endl;
        return;
    }
    FOR(i,0,(1<<n)-1){
        ans+=check(i);
    }
    cout<<ans<<endl;
}
int main(){
    //freopen("/home/rdfz/fyc_rp=INF/sale/sale3.in","r",stdin);
    //freopen("/home/rdfz/fyc_rp=INF/sale/out.txt","w",stdout);
    //freopen("in.txt","r",stdin);
    freopen("sale.in","r",stdin); freopen("sale.out","w",stdout);
    CLOSE_TIE
    cin>>C>>T;
    while(T--) solve();
    return 0;
}
/*
luogu uid=923403
加油！会赢的！
!noip@Nov29,2025:dream

*/
