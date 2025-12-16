#include<bits/stdc++.h>
using namespace std;
#define int long long
#define INF (int)(1e17)
#define pii pair<int,int>
#define fir first
#define sec second

const int N=5000+9,M=1e5+9;
const int MOD=998244353,base=251;
inline void chkmax(int &x,int y){x=x<y?y:x;}
inline void chkmin(int &x,int y){x=x<y?x:y;}
int qpow(int a,int b,int p){
    int ret=1;
    while(b){
        if(b&1) ret=ret*a%p;
        a=a*a%p;
        b>>=1;
    }
    return ret;
}
int ct,T;

int n,m,a[N],ans;

void subA(){
    cout<<qpow(2,n,MOD)<<'\n';
}

const int N1=10+9;
bool w1[N1];
int b1[N1],id[N1];
bool cmp1(int u,int v){
    if(b1[u]!=b1[v]) return b1[u]<b1[v];
    else return a[u]<a[v];
}
int dp1[N1*2];
void init1(){
    for(int i=0;i<=m;++i) dp1[i]=-INF;
    dp1[0]=0;
}
void dff(int u){
    if(u>n){
        for(int i=1;i<=n;++i)
            if(w1[i]) b1[i]=a[i]/2;
            else b1[i]=a[i];
        for(int i=1;i<=n;++i) id[i]=i;
        sort(id+1,id+n+1,cmp1);
        reverse(id+1,id+n+1);
        int tmpm=m,tmpa=0;
        for(int i=1;i<=n;++i){
            if(!w1[id[i]]){
                if(tmpm>=1){
                    --tmpm;
                    tmpa+=a[id[i]];
                }
            }else{
                if(tmpm>=2){
                    tmpm-=2;
                    tmpa+=a[id[i]];
                }
            }
        }
        init1();
        for(int i=1;i<=n;++i){
            int nw=(!w1[i]?1:2),nv=a[i];
            for(int j=m;j>=nw;--j)
                chkmax(dp1[j],dp1[j-nw]+nv);
        }
        for(int j=1;j<=m;++j) chkmax(dp1[j],dp1[j-1]);
        if(tmpa==dp1[m]) ++ans;
 //       cout<<tmpa<<' '<<dp1[m]<<'\n';
        return ;
    }
    w1[u]=0;
    dff(u+1);
    w1[u]=1;
    dff(u+1);
}
void sub1(){
    ans=0;
    dff(1);
    cout<<ans<<'\n';
}
void Mian(){
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        a[i]*=2;
    }

    if(ct==18) subA();
    else if(ct<=5) sub1();
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    cin>>ct>>T;
    while(T--) Mian();
}

/*
20 37
929266499 893802529 942485288 713973567 998542453 680071063 747716278 826242474 942485288 641079028 771434634 804528984 833715834 801290513 926768135 804528984 650334788 735145475 980983663 685532238
20 37
697464066 607804739 613428678 738014237 651231947 901775773 954747012 924951367 901775773 873155255 724733600 794291165 570379060 811271839 684376824 621505278 724733600 559448203 561459248 998106536
1048557

20 3
561272245 665032353 983442700 528514180 919533602 558946543 947540080 665032353 800745772 969161281 663844293 717866409 883371490 875376407 530294864 772589131 983442700 960038714 634066294 880521138
1048387

5 5
483903342 335678433   241951671   241951671   251607302
241951671 167839216.5 120975835.5 120975835.5 125803651

1 1
5 5
8 6 4 4 5
*/
