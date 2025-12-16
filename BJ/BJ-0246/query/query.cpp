#include<bits/stdc++.h>
using namespace std;
long long mod;
int n;
int a[10010];
int s[10010];
int q;
int l,r;
int c[10010];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    cin>>q;
    //mod=ppp(2,64);
    while(q--){
        for(int i=1;i<=n;i++) c[i]=-1000000010;
        cin>>l>>r;
        long long ans=0;
        for(int i=1;i<=n;i++){
            for(int j=max(1,i-r+1);j<=(i-l+1);j++){
                c[i]=max(c[i],s[i]-s[j-1]);
                //cout<<i<<" "<<j<<" "<<s[i]<<" "s[j-1]<<",";
            }
            for(int j=(i+l-1);j<=min(n,i+r-1);j++) c[i]=max(c[i],s[j]-s[i-1]);
            //cout<<c[i]<<endl;
            //cout<<mod<<endl;
            cout<<c[i]*i<<" "<<ans<<" "<<(ans^(c[i]*i))<<endl;
            ans=ans^((c[i]*i));
            //cout<<c[i]*i<<" "<<ans<<" "<<(ans^(c[i]*i))<<endl;
        }
        cout<<ans<<endl;
    }
    return 0;
}