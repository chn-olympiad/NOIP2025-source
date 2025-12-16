#include<bits/stdc++.h>
using namespace std;
#define fr(i,a,b) for(int i=(a);i<=(b);i++)
#define rf(i,a,b) for(int i=(a);i>=(b);i--)
#define eb emplace_back
#define pii pair<int,int>
#define LL long long
#define x first
#define y second
#define all(a) (a).begin(),(a).end()
#define pt printf
#define FRE(f) {freopen(f".in","r",stdin);freopen(f".out","w",stdout);}
#ifdef DB
void db(const char*s,auto x,auto...y){
    for(int c=0;*s&&(*s!=','||c);)c+=(*s=='(')-(*s==')'),cout<<*s++;
    s++;
    cout<<" = "<<x<<"  ";
    if constexpr(sizeof...(y))db(s,y...);
}
#define Z(x...) cout<<"\t#"<<__LINE__<<" : ",db(#x,x),cout<<"\n"
#define ZZ(a,l,r) {cout<<"\t#"<<__LINE__<<" : "#a" = ";fr(IT,l,r)cout<<a[IT]<<" ";cout<<"\n";}
#else
#define Z(...) 0
#define ZZ(...) 0
#endif
mt19937 gen(chrono::steady_clock::now().time_since_epoch().count());
int rnd(int l,int r){return gen()%(r-l+1)+l;}
#define int LL
const int N=1e6+33;
int n,a[N],b[N],ai,bi;
LL x,ans;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    FRE("candy");
    cin>>n>>x;
    fr(i,1,n){
        int x,y;
        cin>>x>>y;
        a[++ai]=x;
        b[++bi]=(x+y);
    }
    sort(a+1,a+ai+1);
    sort(b+1,b+bi+1);
    int s=x;
    fr(i,1,ai){
        s-=a[i];
        if(s<0)break;
        int cnt=i+(s/b[1]*2);
        ans=max(ans,cnt);
    }
    cout<<ans<<"\n";
    return 0;
}