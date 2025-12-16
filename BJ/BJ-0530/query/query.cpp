#include<bits/stdc++.h>
using namespace std;
const int N=5e4+4;
unsigned long long x;
long long k[N];
int n,a[N],q,s[N],l,r;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            k[i]=-100000000000;
        }
        for(;l<=r;l++){
            for(int i=1;i<=n-l+1;i++){
                for(int j=i;j<=i+l-1;j++){
                    k[j]=max(k[j],1ll*s[i+l-1]-s[i-1]);
                }
            }
        }
        x=0;
        for(int i=1;i<=n;i++)
            x^=k[i]*1ull*i;
        cout<<x<<'\n';
    }
    return 0;
}