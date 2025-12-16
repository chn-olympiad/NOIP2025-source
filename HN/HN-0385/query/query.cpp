#include<bits/stdc++.h>
using namespace std;
void write(__int128 x){
    if(x>9){
        write(x/10);
    }
    putchar((x%10)^48);
}
const int maxn=5e4+5;
int n,q,a[maxn];
long long pre[maxn],maxi[maxn];
__int128 ans=0,mod=1ll<<32;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    mod=mod*mod;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        ans=0;
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
                    maxi[i]=-1e18;
        }
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j++){
                if(l<=j-i+1<=r){
                    for(int k=i;k<=j;k++){
                        maxi[k]=max(maxi[k],pre[j]-pre[i-1]);
                    }
                }
            }
        }
        for(__int128 i=1;i<=n;i+=1){
            ans^=(i*maxi[i]%mod);
            //cout<<maxi[i]<<" ";
        }
        write(ans);
        putchar('\n');
    }
    return 0;
}
