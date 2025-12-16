#include <bits/stdc++.h>
#define ll long long
#define fin(str) freopen(str,"r",stdin)
#define fout(str) freopen(str,"w",stdout)
#define pii pair<int,int>
#define fir first
#define sec second
#define P(x,y) make_pair(x,y)
using namespace std;
bool BG;

const int maxn=2e5+5;

int n; ll m,ans;
pii s[maxn];

inline ll get(ll m0,int id){
    ll A=m0/(s[id].fir+s[id].sec);
    if(m0-A*(s[id].fir+s[id].sec)>=s[id].fir) return 2*A+1;
    return 2*A;
}

bool ED;
int main(){
    fin("candy.in");
    fout("candy.out");

    scanf("%d%lld",&n,&m);
    for (int i=1;i<=n;i++) scanf("%d%d",&s[i].fir,&s[i].sec);

    sort(s+1,s+n+1);

    ll sm=0;
    for (int i=1;i<=n;i++){
        sm+=s[i].fir;
        if (sm<=m) ans=i;
    }

    int minp=1;
    for (int i=2;i<=n;i++) if (s[i].fir+s[i].sec<s[minp].fir+s[minp].sec) minp=i;

    ans=max(ans,get(m,minp));
    int cur=0;
    for (int i=1;i<=n;i++){
        if (i==minp) continue;
        m-=s[i].fir; cur++;
        if (m>=0) ans=max(ans,get(m,minp)+cur);
    }

    printf("%lld\n",ans);

    //cerr<<1.0*(&ED-&BG)/1048576<<"Mb\n";
    return 0;
}
