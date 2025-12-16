#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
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
const int N=5e4+5;
const int lgN=20;
int n,q;
ll a[N],sum[N];
struct ST{
    ll mx[N][lgN];
    void init(int n,ll a[]){
        FOR(i,1,n) mx[i][0]=a[i];
        FOR(i,1,__lg(n))
            FOR(j,1,n-(1<<i)+1)
                mx[j][i]=max(mx[j][i-1],mx[j+(1<<(i-1))][i-1]);
    }
    ll query(int l,int r){
        int len=r-l+1,lgl=__lg(len);
        return max(mx[l][lgl],mx[r-(1<<lgl)+1][lgl]);
    }
}st;
int main(){
    //freopen("/home/rdfz/fyc_rp=INF/query/query2.in","r",stdin);
    //freopen("/home/rdfz/fyc_rp=INF/query/out.txt","w",stdout);
    freopen("query.in","r",stdin); freopen("query.out","w",stdout);
    CLOSE_TIE
    cin>>n;
    FOR(i,1,n) cin>>a[i];
    FOR(i,1,n) sum[i]=sum[i-1]+a[i];
    //outarr(sum,1,n);
    st.init(n,sum);
    cin>>q;
    while(q--){
        int l,r;
        ull ans=0;
        cin>>l>>r;
        FOR(i,1,n){
            ll mx=-1e18;
            FOR(j,max(1,i-r+1),min(i,n-l+1)){
                int le=max(i,j+l-1),ri=min(n,j+r-1);
                mx=max(mx,st.query(le,ri)-sum[j-1]);
                //outval(j,le,ri);
            }
            ull tmp=(ull)i*mx;
            //outval(tmp,i,mx);
            ans^=tmp;
        }
        cout<<ans<<endl;
    }
    return 0;
}
/*
luogu uid=923403
加油！会赢的！
!noip@Nov29,2025:dream

*/
