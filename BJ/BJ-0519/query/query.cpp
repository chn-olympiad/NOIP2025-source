#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e4+5;
ll n,f=1,mx,s[N],Q,L[N],R[N],p[N],ans[520][N],t[N],q[2*N],l,r;
__int128 mod;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>n;mod=1;
    for(ll i=0;i<64;i++) mod*=2;
    for(ll i=1;i<=n;i++) cin>>s[i],s[i]+=s[i-1];
    cin>>Q;
    for(ll i=1;i<=Q;i++){
        cin>>L[i]>>R[i];
        f&=(L[i]==R[i]);
        mx=max(mx,R[i]);
    }
    if(!f){
        memset(ans,-0x3f,sizeof(ans));
       for(ll len=1;len<=mx;len++){
            l=r=0;
            for(ll i=1;i<=n;i++){
                while(l<=r&&q[l]<i) l++;
                if(i+len-1<=n){
                    while(l<=r&&s[q[r]]-s[q[r]-len]<s[i+len-1]-s[i-1]) r--;
                    q[++r]=i+len-1;
                }
                if(l<=r)t[i]=s[q[l]]-s[q[l]-len];
                else t[i]=-1e18;
            }
            for(ll j=1;j<=Q;j++){
                if(L[j]<=len&&len<=R[j]){
                    for(ll k=1;k<=n;k++) ans[j][k]=max(ans[j][k],t[k]);
                }
            }
       }
       for(ll t=1;t<=Q;t++){
            unsigned long long Ans=0;
            l=r=0;
            for(ll i=1;i<=n;i++){
                __int128 res=__int128(i)*__int128(ans[t][i])%mod;
                Ans^=(res+mod)%mod;
            }
            cout<<Ans<<"\n";
        }
    }else{
        for(ll t=1;t<=Q;t++){
            ll len=L[t];
            unsigned long long Ans=0;
            l=r=0;
            for(ll i=1;i<=n;i++){
                while(l<=r&&q[l]<i) l++;
                if(i+len-1<=n){
                    while(l<=r&&s[q[r]]-s[q[r]-len]<s[i+len-1]-s[i-1]) r--;
                    q[++r]=i+len-1;
                }
                __int128 res=__int128(i)*__int128(s[q[l]]-s[q[l]-len])%mod;
                Ans^=(res+mod)%mod;
            }
            cout<<Ans<<"\n";
        }
    }
    return 0;
}
