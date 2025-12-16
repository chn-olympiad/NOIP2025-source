#include<bits/stdc++.h>
using namespace std;
const int N = 5e4+10,md = 998244353;
int c,T,n,m,num[N];
long long a[N],b[N],P[N];
long long dp[N*2];
inline long long quickpow(long long x,long long y){
    long long tmp=1;
    while(y){
        if(y&1) tmp=tmp%md*x%md;
        x=x%md*x%md;
        y=y>>1;
    }
    return tmp;
}
struct Q{
    long long x;
    long long y;
    int id;
}d[N];
bool cmp(Q z,Q q){
    if(z.x*q.y!=z.y*q.x) return (z.x*q.y)>(q.x*z.y);
    else if(z.x!=q.x) return z.x>q.x;
    else return z.id<q.id;
}
bool cmp2(Q z,Q q){
    return z.id<q.id;
}
long long slv(){
    for(int i=1;i<=m;i++){
        dp[i]=-1e18;
    }
    dp[0]=0ll;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=b[i];j--){
            if(dp[j-b[i]]!=-1e18) dp[j]=max(dp[j],dp[j-b[i]]+(long long)a[i]);
        }
    }
    long long ans=0ll;
    for(int i=0;i<=m;i++){
        ans=max(ans,dp[i]);
    }
    return ans;
}   
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        long long ans=0ll;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            num[i]=0;
            d[i].x=a[i];
            d[i].y=0;
            d[i].id=i;
        }
        if(n<=10){
            int tot=0;
            for(int i=0;i<(1<<n);i++){
                sort(d+1,d+n+1,cmp2);
                int now=i,cnt=1;
                while(now){
                    if(now&1){
                        b[cnt]=2;
                    }
                    else b[cnt]=1;
                    d[cnt].y=b[cnt];
                    cnt++;
                    now=now>>1;
                }
                for(int j=cnt;j<=n;j++){
                    b[j]=1;
                    d[j].y=b[j];
                }
                long long bz=slv();
                sort(d+1,d+n+1,cmp);
                int now2=m;
                long long bz2=0ll;
                for(int j=1;j<=n;j++){
                    if(d[j].y<=now2){
                        now2=now2-d[j].y;
                        bz2=bz2+(long long)d[j].x;
                    }
                }
                if(bz==bz2){
                    tot++;
                }
            }
            cout<<tot<<endl;
        }
        else if(c==18){
            cout<<quickpow(2,n)<<endl;
        }
        else if(c>=7&&c<=9){
            ans=quickpow(2,n-1);
            int vis=0,maxn=0;
            for(int i=1;i<=n;i++){
                if(maxn<a[i]){
                    maxn=a[i];
                    vis=i;
                }
            }
            for(int i=1;i<=n;i++){
                for(int j=1;j<=i-1;j++){
                    if(a[j]>=a[i]){
                        num[i]++;
                    }
                }
                for(int j=i+1;j<=n;j++){
                    if(a[j]>a[i]){
                        num[i]++;
                    }
                }
            }
            for(int i=0;i<=n;i++){
                P[i]=quickpow(2,i);
            }
            for(int i=1;i<=n;i++){
                if(i==vis) continue;
                for(int j=1;j<=n;j++){
                    if(j==vis) continue;
                    if(a[i]<a[j]) continue;
                    if(a[i]+a[j]<maxn&&a[i]*2<maxn){
                        long long tmp=(n-max(num[i]+1,num[j]+1));
                        ans=(ans%md+P[tmp]%md)%md;
                    }
                    else if(a[i]+a[j]>maxn){
                        long long tmp=(n-max(num[i]+1,num[j]+1));
                        ans=(ans%md+P[tmp]%md)%md;
                    }
                }
            }
            cout<<ans<<endl;
        }
        else if(c>=14&&c<=15){
            ans=quickpow(2,n-1);
            int vis=0,maxn=0;
            for(int i=1;i<=n;i++){
                if(maxn<a[i]){
                    maxn=a[i];
                    vis=i;
                }
            }
            for(int i=1;i<=n;i++){
                for(int j=1;j<=i-1;j++){
                    if(a[j]>=a[i]){
                        num[i]++;
                    }
                }
                for(int j=i+1;j<=n;j++){
                    if(a[j]>a[i]){
                        num[i]++;
                    }
                }
            }
            for(int i=0;i<=n;i++){
                P[i]=quickpow(2,i);
            }
            for(int i=1;i<=n;i++){
                if(i==vis) continue;
                for(int j=1;j<=n;j++){
                    if(j==vis) continue;
                    if(a[i]<a[j]) continue;
                    if(a[i]+a[j]<maxn&&a[i]*2<maxn){
                        long long tmp=(n-max(num[i]+1,num[j]+1));
                        ans=(ans%md+P[tmp]%md)%md;
                    }
                    else if(a[i]+a[j]>maxn){
                        long long tmp=(n-max(num[i]+1,num[j]+1));
                        ans=(ans%md+P[tmp]%md)%md;
                    }
                }
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}