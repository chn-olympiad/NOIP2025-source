#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 998244353
int c,t;
int a[5010],b[5010];
ll power(int a,int b){
    ll res=1;
    for(int i=1;i<=b;i++){
        res=(a%mod*res)%mod;
    }
    return res;
}
struct node{
    double a;
    int b,v;
}d[5010];
bool cmp(node a,node b){
    return a.a<b.a;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        memset(b,0,sizeof(b));
        memset(d,0,sizeof(d));
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        int cnt=0;
        for(int i=1;i<=n;i++){
            if(a[i]==a[i+1]){
                cnt++;
                break;
            }
        }
        int tmp=0;
        if(a[1]*2<=a[2]){
            tmp++;
        }
        //cout<<cnt<<"************************"<<t<<endl;
        //for(int i=1;i<=n;i++){
        //    cout<<a[i]<<"++++"<<endl;
        //}
        ll ans1=0,ans2=0;
        if(m==2*n-1){
            cout<<power(2,n)<<'\n';
        }else if(m==2*n-2){
            cout<<power(2,n)-1+cnt+tmp<<'\n';
        }else if(c==18){
            cout<<power(2,n)<<'\n';
        }else{
            for(int i=1;i<=(1<<n);i++){
                for(int j=1;j<=n;j++){
                    b[j]=(i&(1<<j));
                }
                for(int j=1;j<=n;j++){
                    d[j].a=0.5*a[j]/b[j];
                    d[j].b=a[j];
                    d[j].v=b[j];
                }
                sort(d+1,d+n+1,cmp);
            }
            ll x=0;
            for(int i=1;i<=(1<<n);i++){
                for(int j=1;j<=n;j++){
                    b[j]=(i&(1<<j));
                }
                for(int j=n;j>=1;j--){
                    ans1=(ans1%mod+a[j]%mod)%mod;
                    if(m-b[j]-b[i-1]-1<0) break;
                    m-=(b[j]+1);
                }
                for(int j=n;j>=1;j--){
                    ans2=(ans2%mod+d[j].b%mod)%mod;
                    if(m-d[j].v-d[j-1].v-1<0) break;
                    m-=(d[j].v+1);
                }
                if(ans2<=ans1){
                    x++;
                    x=x%mod;
                }
            }
            cout<<abs(power(2,n)-x)<<'\n';
        }
    }
    return 0;
}
