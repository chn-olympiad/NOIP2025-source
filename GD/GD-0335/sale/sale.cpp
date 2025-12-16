#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5010],sum[5010],sum1[5010];
int quick_pow(int x,int y){
    int res=1;
    while(y){
        if(y&1)
            (res*=x)%=mod;
        (x*=x)%=mod;y>>=1;
    }
    return res;
}
int find(int x){
    int l=0,r=n,res=n+1;
    while(l<=r){
        int mid=(l+r)>>1;
        if(a[mid]>=x)
            r=mid-1,res=mid;
        else
            l=mid+1;
    }
    return n-res+1;
}
int get_num(int x,int y){return sum[x]*sum1[y]%mod*sum1[x-y]%mod;}
signed main(){
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;sum[0]=sum1[0]=1;
    for(int i=1;i<=5000;i++)
        (sum[i]=sum[i-1]*i)%=mod;
    sum1[5000]=quick_pow(sum[5000],mod-2);
    for(int i=4999;i>=1;i--)
        (sum1[i]=sum1[i+1]*(i+1))%=mod;
    while(t--){
        cin>>n>>m;int ans=0;a[0]=0;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        sort(a+1,a+n+1);
        if(m==1){
            cout<<quick_pow(2,n)<<"\n";
            continue;
        }
        for(int i=1;i<=n;i++){
            int k1=find(a[i]*2),k4=n-i;
            if(k1>m-2)
                continue;
            for(int j=0;j<i;j++){
                int k2=find(a[i]+a[j])-(j==0),k3=find(a[j]*2)-(a[j]*2<=a[i]?find(a[i])-k4:0)-(j==0);
                if(k1==k2)
                    break;
                if(k1<m-1-k3)
                    break;
                if(k4<k3)
                    continue;
                if(k3-1>m-2)
                    continue;
                for(int k=0;k<=min(k3-k1-1,k1+1+k3-m);k++)
	                (ans+=get_num(k1,m-1-k3+k)*(k2-k1)%mod*quick_pow(2,n-k3-(a[j]*2<=a[i]?find(a[i])-k4:0))%mod)%=mod;
            }
        }
        cout<<ans<<"\n";
        cout<<(quick_pow(2,n)-ans+mod)%mod<<"\n";
    }
    return 0;
}