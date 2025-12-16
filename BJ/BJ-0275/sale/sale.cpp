#include<bits/stdc++.h>
using namespace std;
#define maxn 5005
#define mod 998244353
#define int long long
struct candy{
    int a,id;
    candy(){}
    candy(int _a,int _id){
        a=_a;
        id=_id;
    }
    bool operator<(candy rhs){
        if(a==rhs.a){
            return id>rhs.id;
        }
        return a<rhs.a;
    }
}a[maxn];
int n,m,ans,p2[maxn]={1},tim[maxn]={1},itim[maxn];
int power(int x,int y){
    int ret=1;
    for(;y;y>>=1,x=x*x%mod){
        if(y&1){
            ret=ret*x%mod;
        }
    }
    return ret;
}
int cc(int x,int y){
    if(x<0||x>y){
        return 0;
    }
    return tim[y]*itim[x]*itim[y-x];
}
signed main(){
    for(int i=1;i<5002;i++){
        p2[i]=p2[i-1]<<1;
        tim[i]=tim[i-1]*i%mod;
        if(p2[i]>=mod){
            p2[i]-=mod;
        }
    }
    itim[5001]=power(tim[5001],mod-2);
    for(int i=5000;~i;i--){
        itim[i]=itim[i+1]*(i+1)%mod;
    }
    int c,t;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].a;
            a[i].id=i;
        }
        if(m==1){
            cout<<p2[n]<<'\n';
            continue;
        }
        sort(a+1,a+n+1);
        int pos1=0;//a[i]>>1
        for(int i=1;i<=n;i++){
            while(pos1<i&&a[pos1+1].a<(a[i].a>>1)){
                pos1++;
            }
            int pos2=0;//a[i]-a[j]
            for(int j=i-1;j;j--){
                while(pos2<i&&a[pos2+1]<candy(a[i].a-a[j].a,0x3f3f3f3f)){
                    pos2++;
                }
                if(pos2>pos1){
                    continue;
                }
                if(a[j].a<(a[i].a>>1)||a[j].a==(a[i].a>>1)&&a[j].id>a[i].id){
                    continue;
                }
                int tmp=p2[pos2];
                for(int k=0;k<=i-j-1;k++){
                    ans+=tmp*cc(k,i-j-1)%mod*cc(m-2-(m&1)-((i-j-1)-k)-(n-i),n-i)%mod;
                    ans%=mod;
                }
/*                if(i>j){
                    
                }
                while(pos!=i-1&&(a[pos+1].a+a[j].a<(a[i].a<<1))){
                    pos++;
                }
                ans+=(j==n?1:p2[n-j-1])*(p2[pos]-1)%mod;
                if(ans>mod){
                    ans-=mod;
                }*/
            }
        }
 //       cerr<<ans<<'\n';
        cout<<p2[n]-ans<<'\n';
    }
    return 0;
}