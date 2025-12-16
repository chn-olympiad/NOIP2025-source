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
const int N=1e5+5;
const ll INF=1e9+7;
int n;
ll m,ans,x=1;
bool fl;
pair<ll,ll> a[N];
ll cal(int x){return a[x].fir+a[x].sec;}
bool checkA(){
    FOR(i,1,n)
        if(a[i].fir!=a[i].sec) return 0;
    return 1;
}
int main(){
    //freopen("/home/rdfz/fyc_rp=INF/candy/candy6.in","r",stdin);
    //freopen("in.txt","r",stdin);
    freopen("candy.in","r",stdin); freopen("candy.out","w",stdout);
    CLOSE_TIE
    cin>>n>>m;
    FOR(i,1,n) cin>>a[i].fir>>a[i].sec;
    sort(a+1,a+n+1);
    if(checkA()){
        cout<<m/a[1].fir<<endl;
        return 0;
    }
    FOR(i,2,n)
        if(cal(x)>cal(i)) x=i;
    //outval(x,a[x].fir,a[x].sec,cal(x));
    vector<int> v;
    FOR(i,1,n){
        if(a[i].fir*2>cal(x)){
            v.psbk(a[i].fir);
            continue;
        }
        if(m<a[i].fir){
            fl=1;
            break;
        }
        ++ans,m-=a[i].fir;
        v.psbk(a[i].sec);
        //outval(a[i].fir,a[i].sec,a[i+1].fir,a[i+2].fir);
    }
    if(fl) return cout<<ans<<endl,0;
    ll sum=m/cal(x);
    //outval(m,sum,ans);
    ans+=sum*2,m%=cal(x);
    sort(v.begin(),v.end());
    //outval(m,ans,v[0],v.size(),n);
    if(m>=v[0]) ++ans,m-=v[0];
    cout<<ans<<endl;
    return 0;
}
/*
luogu uid=923403
加油！会赢的！
!noip@Nov29,2025:dream

*/
