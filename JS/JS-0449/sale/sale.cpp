#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10,M=5005,mod=998244353;
int dp[N];
int n,m,res;
int a[M];
struct node{
    int a,w;
    int id;
}e[M];
bool cmp(node a,node b){
    double xa=a.a*1.0/a.w;
    double xb=b.a*1.0/b.w;
    if(xa==xb){
        if(a.a==b.a) return a.id<b.id;
        else return a.a>b.a;
    }
    else return xa>xb;
}
int c,t;
bool flag[M];

int pri=0;
vector<node>d,dd;
bool hf(node a,node b){
    return a.id<b.id;
}
void cl(){
    pri=0;
    int poc=m;
    for(int i=1; i<=n; i++){
        if(poc==0) break;
        if(poc>=e[i].w){
            pri+=e[i].a;
            flag[e[i].id]=1;
            poc-=e[i].w;
        }
    }
    return;
}
int ksm(int a,int b){
    int rt=1;
    while(b){
        if(b%2) rt=rt*a%mod;
        a=a*a%mod;
        b/=2;
    }
    return rt;
}
void solve(){
    cin>>n>>m;
    for(int i=1; i<=n; i++){
       cin>>a[i];
       e[i].id=i;
       e[i].a=a[i];
       e[i].w=1;
    }
    bool ff=1;
    for(int i=2; i<=n; i++){
        if(a[i]!=a[i-1]) ff=0;
    }
    for(int i=0; i<pow(2,n); i++){
        sort(e+1,e+n+1,hf);
        for(int j=0; j<n; j++){
            if(i&(1<<j)){

                e[j+1].w=2;
            }
            else e[j+1].w=1;
        }
        sort(e+1,e+n+1,cmp);
        memset(flag,0,sizeof(flag));
        cl();
        d.clear();
        sort(e+1,e+n+1,hf);
//        for(int j=1; j<=n; j++){
//            cout<<e[i].w<<" ";
//        }
//        cout<<endl;
//        for(int j=1; j<=n; j++){
//            cout<<flag[j]<<" ";
//        }
//        cout<<endl;


        for(int j=1; j<=n; j++){
            if(!flag[j]){
               d.push_back(e[j]);
//               cout<<e[j].id<<" ";
            }
        }
//        cout<<endl;
        memset(dp,0,sizeof(dp));
        for(int k=0; k<d.size(); k++){
            for(int j=m; j>=d[k].w; j--){
                dp[j]=max(dp[j],dp[j-d[k].w]+d[k].a);
            }
        }
//        cout<<dp[m]<<" "<<pri<<endl;
        if(dp[m]<=pri){
            res++;
        }
    }
    cout<<res<<endl;
}
signed main(){
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        res=0;
        solve();
    }
    return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
