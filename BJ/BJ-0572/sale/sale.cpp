#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
#define mod (998244353ll)
#define inf (1000000005ll)
using namespace std;
int c,t,n,m;
ll a[5005],w[5005],ans,dp[5005],pre[5005][5005];
struct node{ll a,w;}r[5005];
bool operator<(node x,node y){
    if(x.a*y.w==y.a*x.w)return x.a>y.a;
    else return x.a*y.w>y.a*x.w;
}
ll qpow(ll p,ll q){
    ll res=1;
    while(q){
        if(q&1)(res*=p)%=mod;
        q>>=1,(p*=p)%=mod;
    }
    return res;
}
int shu(ll l,ll r){
    int p1=lower_bound(a+1,a+n+1,l)-a,p2=upper_bound(a+1,a+n+1,r)-a-1;
    return max(0,p2-p1+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        //cout<<n<<" "<<m<<" ";
        for(int i=1;i<=n;i++)cin>>a[i];
        ans=0;
        if(c<=5){
            for(int i=0;i<(1<<n);i++){
                memset(dp,0,sizeof dp);
                for(int j=1;j<=n;j++)w[j]=((i>>(j-1))&1)+1,r[j].a=a[j],r[j].w=w[j];
                for(int j=1;j<=n;j++){
                    for(int k=m;k>=w[j];k--)
                        dp[k]=max(dp[k],dp[k-w[j]]+a[j]);
                }
                sort(r+1,r+n+1);
                ll res=0,cst=m;
                for(int j=1;j<=n;j++){
                    if(cst>=r[j].w)
                        res+=r[j].a,cst-=r[j].w;
                }
                if(res==dp[m])ans++,ans%=mod;
            }
            cout<<ans<<"\n";
        }
        else if(m==2){
            sort(a+1,a+n+1);
            int mx=a[n];
            for(int i=1;i<=n;i++){
                if(a[i]<mx&&2*a[i]>mx){
                    (ans+=qpow(2,lower_bound(a+1,a+n+1,mx-a[i])-a-1))%=mod;
                }
            }
            cout<<(qpow(2,n)-ans%mod+mod)%mod<<"\n";
        }
        else if(m==n+n-1||c==18)
            cout<<qpow(2,n)<<"\n";
        else if((10<=c&&c<=12)||(19<=c&&c<=20)){
            sort(a+1,a+n+1);
            for(int i=1;i<=n;i++){
                for(int j=i+1;j<=n;j++){
                    if(a[i]>=a[j]||a[i]*2<=a[j])continue;
                    //a中有重复可能会挂
                    int u=shu(a[i]+a[i],inf);//1,2指向前
                    int v=shu(a[j]+1,a[i]+a[i]-1);//1指向前，2指向中
                    int w=shu(a[i],a[j])-2;//1指向前，2指向后
                    int z=shu(0,a[i]-1);//2指向后
                    cout<<i<<"->"<<a[i]<<" "<<j<<"->"<<a[j]<<" 1,2allfront:"<<u<<" 1front,2middle:"<<v<<" 1front,2back:"<<w<<" 2back:"<<z<<" "<<m-1<<"\n";
                }
            }
        }

    }
    return 0;
}
/*
1~5,7~9,14,15,16
11*4=44
*/
