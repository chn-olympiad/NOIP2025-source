#include<bits/stdc++.h>
using namespace std;
typedef __int128 loong;
typedef long long ll;
const int N=5e4+5;
const loong mod=pow(2,64);
ll a[N],pre[N];
ll ans[N];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ll n,q,l,r;
    unsigned long long wh=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        cin>>l>>r;
        wh=0;
        memset(ans,INT_MIN,sizeof(ans));
        for(int j=l;j<=r;j++){
            for(int i=1;i<=n;i++){
                for(int k=i-j;k<=i;k++){
                    if(k<=0||k+j>n)continue;
                    ans[i]=max(ans[i],pre[k+j]-pre[k]);
                }
            }
        }
        for(int i=1;i<=n;i++){
            wh^=loong(i*(loong(ans[i])%mod))%mod;
        }
        cout<<wh<<endl;
    }
    return 0;
}
/*
T1 AC le
hua le yi ge duo xiao shi caixie chu lai
dan shi hou mian ji ti wan quan bu hui xie
555 wo bu xiang na san deng a 555
shei lai jiu jiu wo 555

Man!
What can I say?
Manba out!
*/
