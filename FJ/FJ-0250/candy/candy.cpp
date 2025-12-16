#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5;
int n,m;
int mn=2e9,rs;
int ans;
int a[maxn][2];
int b[maxn];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i][0],&a[i][1]);
        if(a[i][0]+a[i][1]<mn){
            mn=a[i][0]+a[i][1];
            rs=i;
        }else if(a[i][0]+a[i][1]==mn){
            if(a[i][0]<a[rs][0]) {
                mn=a[i][0]+a[i][1];
                rs=i;
            }
        }
    } 
    for(int i=1;i<=n;i++) if(i!=rs) b[i]=a[i][0]; 
    sort(b+1,b+n+1);
    int res=0;
    int i;
    for(i=2;i<=n;i+=2){
        if(i==n){
            break;
        }
        if(b[i]+b[i+1]>=mn) break;
        m-=b[i]+b[i+1];
        ans+=2;
    }
    ans=ans+m/mn*2;
    int ans2=ans-1;
    res=m%mn;
    int res2=res;
    bool flag=1;
    int j=i;
    for(;i<=n;i++){
        if(a[rs][0]<b[i]&&a[rs][0]<=res) {
            if(flag){
                res-=a[rs][0];
                ans++;
                flag=0;
            }
        }
        if(b[i]>res) break;
        res-=b[i];
        ans++;
    }
    if(flag&&a[rs][0]<=res){
        res-=a[rs][0];
        ans++;
        flag=0;
    }
    res2+=a[rs][1];
    for(;j<=n;j++){
        if(b[i]>res2) break;
        res2-=b[i];
        ans2++;
    }
    printf("%lld\n",max(ans,ans2));
    return 0;
}