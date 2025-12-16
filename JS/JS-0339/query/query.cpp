#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+5;
ll n,a[N],m;
ll ans[N],sum[N];
bool b[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>m;
    while(m--){
        int l,r;
        cin>>l>>r;
        memset(ans,-0x3f,sizeof(ans));
        for(int k=l;k<=r;k++){
            for(int i=k;i<=n;i++){
                for(int j=i-k+1;j<=i;j++){
                    ans[j]=max(ans[j],sum[i]-sum[i-k]);
                }
            }
        }
        ll num=0,x;
        for(int i=1;i<=n;i++){
            num^=(ans[i]*i);
        }
        unsigned long long q=num;
        cout<<q<<"\n";
    }
}
