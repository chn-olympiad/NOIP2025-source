#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5050,mod=998244353;
int a[N],n,m;
#define pii pair<long long,int>
#define x first
#define y second
int w[N];
ll f[N*2];
priority_queue<pii>q;
ll qmi(ll a,int b)
{
    ll ans=1;
    while(b){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod;b>>=1;
    }
    return ans;
}
bool get()
{
    ll ans1=0,ans2=0;
    memset(f,0,sizeof f);
    for(int i=1;i<=n;i++){
        for(int j=m;j;j--){
            if(j-w[i]>=0)f[j]=max(f[j],f[j-w[i]]+a[i]);
        }
    }
    while(q.size())q.pop();
    for(int i=1;i<=n;i++){
        q.push({a[i]*2/w[i],i});
    }
    int temp=m;
    while(q.size()&&temp){
        pii t=q.top();q.pop();
        int u=t.y;
        if(temp>=w[u]){
            temp-=w[u],ans1+=a[u];
        }
    }
    return ans1==f[m];
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--){
        bool flag1=1;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
            if(i>=2&&a[i]!=a[i-1])flag1=0;
        }
        sort(a+1,a+1+n);
        ll ans=0;
        if(c<=5&&c>=1){
            for(int i=0;i<(1<<n);i++){
                for(int j=1;j<=n;j++){
                    if(i&(1<<j-1))w[j]=1;
                    else w[j]=2;
                }
                if(get())ans++;
            }
            printf("%lld\n",ans);
            continue;
        }
        if(c==18){
            printf("%lld\n",qmi(2,n));
            continue;
        }
        if(m==2){

            ll ans=qmi(2,n);
            int p=lower_bound(a+1,a+1+n,a[n]+1>>1)-a;
            for(int i=p;i<n;i++){
                int cnt=1,k=i-1;
                if(a[i]*2<=a[n])continue;
                if(a[i]==a[n])break;
                while(a[i]==a[i+1]&&i<n)i++,cnt++;
                ans=(ans-qmi(2,k)*((qmi(2,cnt)-1+mod)%mod)%mod+mod)%mod;
            }
            printf("%lld\n",ans);
        }
    }
    return 0;
}
