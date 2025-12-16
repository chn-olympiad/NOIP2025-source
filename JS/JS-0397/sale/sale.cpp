#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5555,Mod=998244353;
int c,T,n,m,ans,a[N],num[N],cnt[N],tot,d[N],fac[N],inv[N];
int Qpow(int x,int y){
    if(!y) return 1;
    int s=Qpow(x,y>>1);s=s*s%Mod;
    if(y&1) s=s*x%Mod;
    return s;
}
int serch(int k){
    int l=1,r=tot+1,mid;
    while(l+1<r){
        mid=(l+r)>>1;
        if((num[mid]<<1)<=k) l=mid;
        else r=mid;
    }
    return l;
}
void _init(){
    fac[0]=1;
    for(int i=1;i<N;i++)
        fac[i]=fac[i-1]*i%Mod;
    inv[N-1]=Qpow(fac[N-1],Mod-2);
    for(int i=N-2;i>=0;i--)
        inv[i]=inv[i+1]*(i+1)%Mod;
    return;
}
int C(int x,int y){
    if(x<0||y<0||x<y) return 0;
    return fac[x]*inv[y]%Mod*inv[x-y]%Mod;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    _init();
    while(T--){
        cin>>n>>m;ans=0;
        for(int i=1;i<=n;i++)
            cin>>a[i],num[i]=a[i];
        sort(num+1,num+1+n);tot=unique(num+1,num+1+n)-num-1;
        for(int i=1;i<=tot;i++) cnt[i]=0;
        for(int i=1;i<=n;i++) cnt[lower_bound(num+1,num+1+tot,a[i])-num]++;
        for(int i=1;i<=tot;i++) d[i]=d[i-1]+cnt[i];
        for(int i=1;i<=tot;i++){
            if((num[1]<<1)>num[i]) continue;
            int l=serch(num[i]),r=l+1;
            for(int j=1;j<=cnt[i];j++){
                int res=C(cnt[i],j)
                *(Qpow(2,d[l])-1)%Mod
                *(Qpow(2,d[tot]-d[i])-(bool)(j==cnt[i]&&m-1-(d[tot]-d[i])-(cnt[i]-j)==0))%Mod
                *C(d[i-1]-d[l],m-1-(d[tot]-d[i])-(cnt[i]-j))%Mod;
                /*
                cout<<num[i]<<' '<<j<<'\n';
                cout<<C(cnt[i],j)<<' '
                <<Qpow(2,d[l])-1<<' '
                <<Qpow(2,d[tot]-d[i])-(bool)(j==cnt[i]&&m-1-(d[tot]-d[i])-(cnt[i]-j)==0)<<' '
                <<C(d[i-1]-d[l],m-1-(d[tot]-d[i])-(cnt[i]-j))<<'\n';
                cout<<d[i-1]-d[l]<<' '<<m-1-(d[tot]-d[i])-(cnt[i]-j)<<'\n';
                */
                (ans+=res)%=Mod;
            }
        }
        ans=((Qpow(2,n)-ans)%Mod+Mod)%Mod;
        cout<<ans<<'\n';
    }
    return 0;
}