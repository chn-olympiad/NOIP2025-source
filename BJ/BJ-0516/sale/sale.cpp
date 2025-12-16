#include<bits/stdc++.h>
using namespace std;
namespace compile{
    auto &IG=ignore;
    void begin(){
        #ifdef DOWN
            IG=freopen("sale7.in","r",stdin);
            IG=freopen("out","w",stdout);
        #else
            IG=freopen("sale.in","r",stdin);
            IG=freopen("sale.out","w",stdout);
        #endif
        ios::sync_with_stdio(0);
        cin.tie(nullptr);
        cout.tie(nullptr);
        return ;
    }
    void end(){
        #ifdef DOWN
            cerr<<"\n程序运行时间:"<<(double)clock()/CLOCKS_PER_SEC<<"秒\n";
        #endif
        return ;
    }
}
#define int long long
const int N=1e5+5,M=1e+5,mod=998244353;
int c,n,m;
bool f=1;
int a[N],w[N];
int pw(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
bool cmp(int a,int b){
    return a>b;
}
namespace sub1{
    int find_lst_bigger(int val){
        int l=2,r=n,res=0;
        while(l<=r){
            int mid=(l+r)>>1;
            if(a[mid]>val){
                res=max(res,mid);
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
        return res;
    }
    int find_first_smaller(int val){
        int l=1,r=n,res=n+1;
        while(l<=r){
            int mid=(l+r)>>1;
            if(a[mid]<val){
                res=min(res,mid);
                r=mid-1;
            }else{
                l=mid+1;
            }
        }
        return res;
    }
    void solve(){
        for(int i=1;i<=n;i++){
            a[i]<<=1;
            cerr<<a[i]<<' ';
        }
        cerr<<endl;
        a[n+1]=0;
        int idi=find_lst_bigger(a[1]/2);
        int sum=0;
        for(int i=2;i<=idi;i++){
            int idk=find_first_smaller(a[1]-a[i]);
            cerr<<i<<' '<<idk<<endl;
            sum=(sum+pw(2,n-idk+1))%mod;
        }
        cout<<(pw(2,n)-sum+mod)%mod<<endl;
        return ;
    }
}
void init(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(i>1 and a[i]!=a[i-1])f=0;
    }
    if(m==1)f=1;
    if(m==2*n-1)f=1;
    sort(a+1,a+n+1,cmp);
    a[n+1]=0;
    w[n+1]=1;
    return ;
}
void work(){
    if(f){
        cout<<pw(2,n)<<endl;
        return ;
    }
    if(m==2){
        sub1::solve();
        return ;
    }
    return ;
}
signed main(){
    compile::begin();
    int t;
    cin>>c>>t;
    while(t--){
        init();
        work();
    }
    compile::end();
    return 0;
}