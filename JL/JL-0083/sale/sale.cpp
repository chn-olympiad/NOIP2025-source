#include<bits/stdc++.h>
using namespace std;
int n,m;
int c,t;
const int N=5050;
const int M=998244353;
typedef unsigned long long ull;
ull ans = 0;
ull a[N];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        memset(a,0,5050);
        cin>>n>>m;
        ans=pow(2,n);
        //cout<<ans<<endl;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        //for(int i=1;i<=n;i++) cout<<a[i]<<" ";
        for(int i=n;i>=2;i--){
            for(int j=i-1;j>=1;j--){
            if(a[i]/2<a[j]){
                ans-=j*(j-1);
            }
            }

        }
        cout<<ans%M<<endl;
    }



    return 0;
}
