#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace FileIO{
    void Test(string s){
        freopen((s+".in").c_str(),"r",stdin);
        freopen("test.out","w",stdout);
    }
    void File(string s){
        freopen((s+".in").c_str(),"r",stdin);
        freopen((s+".out").c_str(),"w",stdout);
    }
}
const int MAXN=5e3+5,MOD=998244353;
int n,m,a[MAXN];
int c;
int w[MAXN];
pair<double,int> b[MAXN];
int ans;
void Check(){
    for(int i=1;i<=n;i++){
        b[i]={1.0*a[i]/w[i],a[i]};
    }
    sort(b+1,b+n+1,greater<pair<double,int>>());
    
    long long tans=0;
    int num=m;
    for(int i=1;i<=n;i++){
        if(num>=b[i].second/b[i].first){
            num-=b[i].second/b[i].first;
            tans+=b[i].second;
        }
    }
    vector<int> b1,b2;
    long long ans=0;
    num=m;
    for(int i=1;i<=n;i++){
        if(b[i].second/b[i].first==1){
            b1.push_back(b[i].second);
        }
        else{
            b2.push_back(b[i].second);
        }
    }
    sort(b1.begin(),b1.end(),greater<int>());
    int id=0;
    if(m&1&&b1.size()) ans+=b1[0],id=1,num--;
    for(;id<b1.size();id+=2){
        int pack=b1[id];
        if(id+1<b1.size()) pack+=b1[id+1];
        b2.push_back(pack);
    }
    sort(b2.begin(),b2.end(),greater<int>());
    for(int i=0;i<b2.size();i++){
        if(num>=2){
            num-=2;
            ans+=b2[i];
        }
    }
    if(tans==ans){
        // printf("OK!\n");
        ::ans++;
    }
    else{
        // printf("Debug:\n");
        // for(int i=1;i<=n;i++){
        //     printf("(%d,%.0lf)\n",b[i].second,b[i].second/b[i].first);
        // }
        // printf("\n");
        // printf("tans:%lld ans:%lld\n",tans,ans);
        // printf("WA!\n");
    }
}
void DFS(int now){
    if(now==n+1){
        Check();
        return ;
    }
    w[now]=1;
    DFS(now+1);
    w[now]=2;
    DFS(now+1);
}
int qow(int base,int power){
    int res=1;
    while(power){
        if(power&1) res=1ll*res*base%MOD;
        base=1ll*base*base%MOD;
        power>>=1;
    }
    return res;
}
int fact[MAXN];
int finv[MAXN];
int C(int n,int m){
    if(m>n||m<0||n<0) return 0;
    // printf("C(%d,%d)=%lld\n",n,m,1ll*fact[n]*finv[m]%MOD*finv[n-m]%MOD);
    return 1ll*fact[n]*finv[m]%MOD*finv[n-m]%MOD;
}
int Get(int num2,int num1,int val){
    if(num2>val) return 0;
    int res=0;
    for(int i=0;i<=num2;i++){
        res=(res+1ll*C(num1,val-num2-i)*C(num2,i)%MOD)%MOD;
    }
    // printf("res(%d,%d,%d):%d\n",num2,num1,val,res);
    return res;
}
void Work(){
    cin>>n>>m;
    bool flag=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(i!=1&&a[i]!=a[i-1]) flag=1;
    }
    if(n<=10){
        DFS(1);
        cout<<ans<<'\n';
        ans=0;
        return ;
    }
    if(!flag){
        cout<<qow(2,n)<<'\n';
    }
    ans=qow(2,n);
    sort(a+1,a+n+1,greater<int>());
    // for(int i=1;i<=n;i++){
    //     printf("%d ",a[i]);
    // }
    // printf("\n");
    for(int i=1;i<=n;i++){//1 2 ?
        for(int j=i+1;j<=n+1;j++){
            for(int k=1;k<j;k++){
                if(k==i) continue;
                if(a[i]>a[k]/2.0&&a[j]<=a[k]/2.0&&a[i]+a[j]<a[k]){
                    // printf("(%d,%d,%d) %d %d:\n",i,j,k,a[i]+a[j],a[k]);
                    // int l=1,r=k-1,bans=0,mid;
                    // while(l<=r){
                    //     mid=l+r>>1;
                    //     if(a[mid]/2.0>=a[i]){
                    //         bans=mid;
                    //         l=mid+1;
                    //     }
                    //     else{
                    //         r=mid-1;
                    //     }
                    // }
                    // printf("Debug:1/2:%d 0/1:%d free:%d min=%lld\n",k-1-(i<k),max(i-k-1,0),j==n+1?0:n-j,1ll*Get(k-1-(i<k),max(i-k-1,0),m-2)*qow(2,j==n+1?0:n-j)%MOD);
                    ans=(ans-1ll*Get(k-1-(i<k),max(i-k-1,0ll),m-2)*qow(2,j==n+1?0:n-j)%MOD+MOD)%MOD;
                }
            }
        }
    }
    cout<<ans<<'\n';
}
signed main(){
    fact[0]=1;
    for(int i=1;i<MAXN;i++){
        fact[i]=1ll*fact[i-1]*i%MOD;
    }
    finv[MAXN-1]=qow(fact[MAXN-1],MOD-2);
    for(int i=MAXN-2;i>=0;i--){
        finv[i]=1ll*finv[i+1]*(i+1)%MOD;
    }
    ios::sync_with_stdio(0);
    cin.tie(0);
    // FileIO::Test("sale/sale3");
    FileIO::File("sale");
    int t=1;
    cin>>c>>t;
    // t=1;
    while(t--){
        Work();
    }
    return 0;
}
/*
0 1 
5 5
376743041 374139945 299905887 237451338 139291703


Debug:
(376743041,1)
(374139945,1)
(299905887,1)
(139291703,1)
(237451338,2)

tans:1190080576 ans:1288240211
WA!
Debug:
(376743041,1)
(237451338,1)
(374139945,2)
(299905887,2)
(139291703,2)

tans:988334324 ans:1050788873
WA!
Debug:
(374139945,1)
(237451338,1)
(376743041,2)
(299905887,2)
(139291703,2)

tans:988334324 ans:1050788873
WA!
Debug:
(299905887,1)
(237451338,1)
(376743041,2)
(374139945,2)
(139291703,2)

tans:914100266 ans:1050788873
WA!
*/