#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int n,m,c,t,ans;
struct stu{
    int b,half,id;
}a[5003];
bool cmp(stu x,stu y){
    if(x.b!=y.b) return x.b<y.b;
    return x.id<y.id;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        bool flag1=true,flag2=true;
        ans=1;
        int cnt=0;
        for(int i=1;i<=n;i++){
            cin>>a[i].b;
            a[i].half=1.0*a[i].b/2;
            if(a[i].b<500000000) flag1=false;
            if(a[i].b!=a[i-1].b) flag2=false;
        }
        sort(a+1,a+n+1,cmp);
        if(m==2*n-1||flag2){
            for(int i=1;i<=n;i++){
                ans=ans*2%mod;
            }
            cout<<ans<<"\n";
        }else if(m==2*n-2||m==2){
            for(int i=1;i<=n;i++){
                for(int j=1;j<=n;j++){
                    if(i==j) continue;
                    if((a[j].b>a[i].half||(a[j].b>=a[i].half&&a[j].id<a[i].id))&&a[j].b<a[i].b) cnt++;
                }
            }
            for(int i=1;i<=n-cnt;i++) ans=ans*2%mod;
            if(m==2&&m!=2*n-2) ans-=1;
            cout<<ans<<"\n";
        }
    }
    return 0;
}
