#include <iostream>
#include <algorithm>
using namespace std;
#define MAXN 5005
#define int long long
#define MOD 998244353
int n,m,t,ans,pre[MAXN],aft[MAXN],rev[MAXN],tm,c;
struct nd{
    int v,id;
    bool operator<(const nd& oth)const{
        return v<oth.v||v==oth.v&&id<oth.id;
    }
}a[MAXN];
int fast_pow(int a,int b){
    int ans=1;
    while(b){
        if(b&1) ans=ans*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return ans;
}
int C(int a,int b){
    if(a<b) return 0;
    return pre[a]*rev[b]%MOD*rev[a-b]%MOD;
}
int get_ans(int v1,int v2,int m){
    if(m<0) return 0;
    if(v1<0) v1=0;
    if(v2<0) v2=0;
    int ans=0;
    for(int b=0;b<=m/2;b++){
        int a=m-2*b;
        ans+=C(v1,a)*C(v2,b)%MOD;
        ans%=MOD;
    }
    return ans;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        pre[0]=aft[m+1]=1;
        for(int i=1;i<=m;i++)
            pre[i]=pre[i-1]*i%MOD;
        for(int j=m;j;j--)
            aft[j]=aft[j+1]*j%MOD;
        tm=fast_pow(aft[1],MOD-2);
        for(int i=1;i<=m;i++)
            rev[i]=pre[i-1]*tm%MOD*aft[i+1]%MOD;
        rev[0]=1;
        for(int i=1;i<=m;i++)
            rev[i]=rev[i-1]*rev[i]%MOD;
        for(int i=1;i<=n;i++)
            cin>>a[i].v,a[i].id=i;
        sort(a+1,a+n+1);
        for(int i=1;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                int l=lower_bound(a+1,a+n+1,(nd){a[i].v*2,a[i].id})-a,r=upper_bound(a+1,a+n+1,(nd){a[j].v*2,a[j].id})-a-1;
                int k=lower_bound(a+1,a+n+1,(nd){a[i].v+a[j].v+1,a[i].id})-a;
                ans+=get_ans(i-1,l-j-1,m-(j-i-1)*2-(i-1)-2)*(r-k+1)%MOD*fast_pow(2,n-r)%MOD;
                ans%=MOD;
            }
        }
        for(int j=1;j<=n;j++){
            for(int i=1;i<=n;i++){
                if(a[i].v>a[j].v*2||a[i].v==a[j].v*2&&a[i].id>a[j].id) break;
                if(i==j) continue;
                int k=lower_bound(a+1,a+n+1,(nd){a[i].v+a[j].v+1,a[i].id})-a,r=upper_bound(a+1,a+n+1,(nd){a[j].v*2,a[j].id})-a-1;
                int l=lower_bound(a+1,a+n+1,(nd){a[i].v/2,a[i].id})-a;
                if(a[i].v&1) l=lower_bound(a+1,a+n+1,(nd){a[i].v/2+1,0})-a;
                ans+=get_ans(l-1,0,m-(j-l-1)*2-(l-1)-3)*(r-k+1)%MOD*fast_pow(2,n-r)%MOD;
                ans%=MOD;
            }
        }
        ans=(fast_pow(2,n)-ans+MOD)%MOD;
        cout<<(ans+MOD)%MOD<<endl;
    }
    return 0;
}
