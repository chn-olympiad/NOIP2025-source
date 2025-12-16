#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=5e3+5,mod=998244353;
int T,n,m,a[N],b[N<<1],k,f[25];
struct TT{
    int id;
    double v;
}c[N];
bool cmp(TT x,TT y){
    if(x.v!=y.v)return x.v>y.v;
    return a[x.id]>a[y.id];
}
int pow1(int x,int y){
    int res=1;
    while(y){
        if(y&1)res=res*x%mod;
        x=x*x%mod,y>>=1;
    }
    return res;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>T>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+n+1);
        if(n<=16){
            int ans=0;
            for(int i=0;i<(1<<n);i++){
                for(int j=0;j<n;j++){
                    if((i>>j)&1)c[j+1].v=1.0*a[j+1]/2;
                    else c[j+1].v=a[j+1];
                }
                for(int i=1;i<=n;i++)c[i].id=i;
                sort(c+1,c+n+1,cmp);
                k=m;
                int num=0;
                for(int i=1;i<=n;i++){
                    if(k==0)break;
                    int now=(a[c[i].id]==c[i].v);
                    if(now==0)now=2;
                    if(now>k)continue;
                    num+=a[c[i].id];
                    k-=now;
                }
                memset(f,0,sizeof(f));
                f[0]=0;
                for(int i=1;i<=n;i++){
                    int now=(a[c[i].id]==c[i].v);
                    if(now==0)now=2;
                    for(int j=m;j>=now;j--){
                        f[j]=max(f[j],f[j-now]+a[c[i].id]);
                    }
                }
                if(num>=f[m])ans++;
                //else cout<<num<<" "<<num1<<'\n';
            }
            cout<<ans<<'\n';
            continue;
        }else if(m==2){
            int ans=pow1(2,n);
            int now=0;
            for(int i=n;i>=1;i--){
                now=n;
                if(a[i]*2<=a[n])break;
                //if(i==n)now=n-1;
                for(int j=i-1;j>=1;j--){
                    if(i==n&&j==n-1)now=n-2;
                    else if(i==n)now=n-1;
                    else now=n;
                    //if(a[j]*2<=a[now])continue;
                    if(a[i]+a[j]<a[now])ans=(ans-pow1(2,j-1)+mod)%mod;
                    //cout<<a[i]<<" "<<a[j]<<" "<<a[now]<<'\n';
                }
            }
            for(int i=n-1;i>=1;i--){
                if(a[i]>a[n]/2)ans--;
            }
            cout<<(ans+mod)%mod<<'\n';
        }else{
            cout<<pow1(2,n)<<'\n';
        }
        // sort(b+1,b+k+1);
        // k=unique(b+1,b+k+1)-b-1;
        // for(int i=1;i<=n;i++)a[i]=lower_bound(b+1,b+k+1,a[i])-b;
        // for(int i=n;i>=1;i--){
        //     int low=a[i]/2,j=lower_bound();
        //     if(a[i]%2!=0||flag){
        //         for(int j=0;j<=n-i;j++){
        //             for(int k=0;k<=j;k++){
        //                 f[j+1][k+1]+=f[j][k];//这次是2
        //                 f[j+1][k]+=f[j][k];//这次是1
        //             }
        //         }
        //     }else{
        //         int low=a[i]/2;

        //     }
        // }
    }
    return 0;
}//从大到小枚举性价比
//记fij表示买了i个糖，j次是2的方案数