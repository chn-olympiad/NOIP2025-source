#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
ll C,t,n,m,a[5010],s2[5010];
struct candy{
    ll val,num,now;
    double d;
}c[5010];
bool h[5010];
bool cmp(candy x,candy y){
    if(abs(x.d-y.d)>1e-9)return x.d>y.d;
    if(x.val!=y.val)return x.val>y.val;
    return x.num<y.num;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    s2[0]=1;
    for(int i=1;i<=5000;i++)
        s2[i]=s2[i-1]*2%mod;
    cin>>C>>t;
    while(t--){
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    if(m==n*2-1||C==18){
        cout<<s2[n]<<'\n';
        continue;
    }else if(C<=5){
        ll ans=(1<<n);
        c[0].val=0;
        for(int i=0;i<(1<<n);i++)
        {
            memset(h,0,sizeof(h));
            for(int j=1;j<=n;j++)
              if(i&(1<<(j-1)))c[j]={a[j],j,2,a[j]/2.0};
                else c[j]={a[j],j,1,a[j]};
            sort(c+1,c+n+1,cmp);
            int tot=m,min1=0,min2=0;
            for(int j=1;j<=n;j++)
            {
                if(tot<c[j].now)continue;
                if(tot>1&&c[j].now==1)min1=j;
                if(tot==1&&c[j].now==1)min2=j;
                tot-=c[j].now;
                h[j]=1;
            }
            if((tot==0&&(!min1||!min2))||(tot==1)&&!min1&&!min2)continue;
            for(int j=1;j<=n;j++)
            if(!h[j]&&c[j].now==2&&c[j].val>c[min1].val+c[min2].val){ans--;break;}
        }
        cout<<ans<<'\n';
    }else if(m==2){
        sort(a+1,a+n+1);
        int minn=0;ll c1=0;
        for(int i=1;i<=n-1;i++)
        if(a[i]*2>a[n]){minn=i;break;}
        if(!minn){cout<<s2[n]<<'\n';continue;}
        for(int i=minn;i<n;i++)
        {
            int cur=1;
            for(int j=1;j<minn;j++)
            {
                cur=j;
                while(a[j]==a[j+1])j++;
                if(a[i]+a[j]<a[n])c1=(c1+s2[cur-1]*(s2[j-cur+1]-1)%mod)%mod;
            }
            c1=(c1+1)%mod;
        }
        cout<<(s2[n]-c1+mod)%mod<<'\n';
    }/*else if(m==2*n-2){
        sort(a+1,a+n+1);
        int sum=0;
        for(int i=1;i<n;i++)
            if(a[i]*2>a[n])sum++;
    }else if(C>=10&&C<=12||C==19||C==20){
        sort(a+1,a+n+1);
        for(int i=n;i>=1;i--)
        //if(a[i-1]!=a[i]){cout<<(s2[n]-)%mod<<'\n';break;}

    }*/
    }
    return 0;
}
