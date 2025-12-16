//T2 O(n^2) -> 100p
#include<bits/stdc++.h>
using namespace std;
const int N=5050,LM=N-20,mod=998244353;
int C[N][N],p2[N];
void init(){
    C[0][0]=1;p2[0]=1;
    for(int i=1;i<=LM;i++){
        C[i][0]=1;p2[i]=2ll*p2[i-1]%mod;
        for(int j=1;j<=i;j++){
            C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
        }
    }
}
int a[N],n,m;
void slv(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1);
    reverse(a+1,a+n+1);a[n+1]=0;
    int ans=0;
    for(int i=1;i<=n;i++){
        int num=(m-1)-(i-1),cnt=i-2,it=n+1;
        for(int j=1;j<i;j++){
            if(a[j]*2<=a[i]) break;
            if(cnt>=num&&num>=0&&cnt>=0){
                //cout<<i<<' '<<j<<' '<<num<<endl;
                int val=C[cnt][num];
                while(it>=1&&a[j]+a[it]<a[i]) it--;
                if(it!=n+1) ans=(ans+1ll*val*p2[n-it])%mod;
                //cout<<ans<<endl;
            }
        }num--;cnt++;
        for(int j=i+1;j<=n;j++){
            //cout<<i<<' '<<j<<' '<<num<<' '<<cnt<<endl;
            if(a[j]*2<=a[i]) break;
            if(cnt>=num&&num>=0&&cnt>=0){
                //cout<<i<<' '<<j<<' '<<num<<endl;
                int val=C[cnt][num];
                while(it>=1&&a[j]+a[it]<a[i]) it--;
                if(it!=n+1) ans=(ans+1ll*val*p2[n-it])%mod;
                //cout<<ans<<endl;
            }
            cnt++;
        }
    }cout<<(mod+p2[n]-ans)%mod<<endl;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int sub,t;cin>>sub>>t;init();
    while(t--) slv();
    return 0;
}