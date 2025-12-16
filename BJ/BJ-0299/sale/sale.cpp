#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int jc[100009];
int ny[100009];
int c(int n,int m){
    if(m>n||m<0){
        return 0;
    }
    return jc[n]*ny[m]%mod*ny[n-m]%mod;
}
int ksm(int a,int b){
    int ans;
    ans=1;
    while(b){
        if(b&1){
            ans*=a;
            ans%=mod;
        }
        a*=a;
        a%=mod;
        b>>=1;
    }
    return ans;
}
int m2[100009];
int a[5009];
int l[5009];
void _main(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    int ans;
    ans=0;
    sort(a+1,a+1+n);
    l[1]=1;
    for(int i=2;i<=n;i++){
        l[i]=l[i-1];
        while(a[l[i]]<=a[i]/2){
            ++l[i];
        }
    }
    for(int i=n;i>=1;i--){
        int r;
        r=i+1;
        for(int j=i+1;j<=n;j++){
            if(a[j]==a[i]){
                continue;
            }
            if(a[j]<2*a[i]){
                //1~i-1:2 No sale
                //i~j-1:1
                //j:2
                //i~j-1,j+1~n buy and sum=m-1
                //m-1-(n-i)->j+1~n
                int x;
                x=m-2-(n-j);
                if(x<0){
                    continue;
                }
                int y;
                y=n-i-1;
                if(x>y){
                    continue;
                }
                ans+=c(y,x);
                ans%=mod;
            }else{
                //i+1~j:2
                while(r<j-1&&a[i]+a[r+1]<a[j]){
                    ++r;
                }
                if(r>j-1||a[i]+a[r]>=a[j]){
                    continue;
                }
                //cout<<r<<" "<<l[j]<<" "<<a[i]+a[r]<<endl;
                //l[j]~r have 1
                int y;
                y=n-l[j];
                int x;
                x=m-1-(n-j);
                if(x<0||x>y){
                    continue;
                }
                if(r<l[j]){
                    continue;
                }
                ans+=(c(y,x)-c(y-(r-l[j]+1),x)+mod)%mod*m2[i-1]%mod;
                ans%=mod;
            }
        }
        //cout<<ans<<" "<<a[i]<<endl;
    }
    cout<<(ksm(2,n)-ans+mod)%mod<<endl;
}
signed main(){
    std::ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    jc[0]=1;
    ny[0]=ksm(jc[0],mod-2);
    m2[0]=1;
    for(int i=1;i<=100000;i++){
        jc[i]=jc[i-1]*i%mod;
        ny[i]=ksm(jc[i],mod-2);
        m2[i]=m2[i-1]*2%mod;
    }
    int c,t;
    cin>>c>>t;
    while(t--){
        _main();
    }
    return 0;
}
