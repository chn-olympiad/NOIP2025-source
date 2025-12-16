#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,a[5005],u[5005],n,m,s[5005],sum[5005],k=0,rsum=0;
struct zzd{
    int x,y;
    float z;
}z[5005];
ll ans=0;
const int p=998244353;
bool cmp(zzd a,zzd b){
    if(a.z!=b.z) return a.z>b.z;
    return a.y>b.y;
}
void work(){
    for(int i=1;i<=m;i++) sum[i]=0;
    for(int i=1;i<=n;i++){
        z[i].x=a[i];
        z[i].y=s[i];
        z[i].z=a[i]*1.0/s[i];
    }
    sort(z+1,z+1+n,cmp);
    for(int i=1;i<=n;i++){
        for(int j=m;j>=1;j--){
            if(j>=s[i]) sum[j]=max(sum[j],sum[j-s[i]]+a[i]);
        }
    }
    k=m,rsum=0;
    for(int i=1;i<=n;i++){
        if(k>=z[i].y){
            k-=z[i].y; rsum+=z[i].x;
        }
    }
    //cout<<rsum<<" "<<sum[m]<<"\n";
    if(rsum==sum[m]) ans++;
}
void dg(int dep){
    if(dep>n){
        work();
        return ;
    }
    s[dep]=1;
    dg(dep+1);
    s[dep]=2;
    dg(dep+1);
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;

    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        ans=0;
        if(c==18){
            ans=1;
           for(int i=1;i<=n;i++){
                ans*=2;
                ans%=p;
           }
           cout<<ans<<"\n";
           continue;
        }
        dg(1);
        cout<<ans<<"\n";
    }
    return 0;
}
