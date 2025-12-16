#include<bits/stdc++.h>
using namespace std;
const int N=6005,MOD=998244353;
int a[N];
int jc(int x){
    int ans=1;
    for(int i=1;i<=x;i++){
        ans*=i;
    }
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    int ans=0;
    while(t--){
        int n,m,cnt=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i-1]==a[i])cnt++;
        }
        if(cnt==n-1){
            int an=1;
            if(n%2==1){
                int h=0;
                for(int i=1;i<=n/2;i++){
                    an=an*(n-i+1);
                    h=h+an/jc(i);
                }
                ans=(ans+2*h+2)%MOD;
            }else{
                int h=0;
                for(int i=1;i<=n/2-1;i++){
                    an=an*(n-i+1);
                    h=h+an/jc(i);
                }

                an=an*(n/2+1);
                ans=(ans+2*h+an/jc(n/2)+2)%MOD;
            }

        }
        cout<<ans<<"\n";
        ans=0;
    }
    return 0;
}

