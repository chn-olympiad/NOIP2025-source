#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5000+10,NN=100000,MOD=998244353;
int a[N],_2[NN+5],n,m,fac[NN+5],ifac[NN+5],val_[N];

inline bool cmp(const int &u,const int &v){return u>v;}
inline int pw(int w,int u){int res=1;while(u)res=res*((u&1)?w:1)%MOD,w=w*w%MOD,u>>=1;return res;}
inline int C(int n,int m){return (n<0||m<0||n<m)?0:fac[n]*ifac[m]%MOD*ifac[n-m]%MOD;}
inline int calc(int a,int b,int c,int w){return C(a+c,w-b-a);}
inline int gv(int u){return _2[n-u];}
inline int solve(int u){
    int res=0;
    //cout<<"!!!solve "<<u<<endl;
    for(int i=u+1,cnt=1,l=n+1,r=u+1,val=gv(u+1);i<=n;i++){
        if(a[i]*2<=a[u])break;
        while(a[cnt]>a[i]*2&&cnt<u)cnt++;
        //while(a[r+1]+a[i]<a[u]&&r<n)val+=gv(++r);
        //while(a[l]+a[i]>=a[u]&&l<=n)l++;//val-=gv(l++);
        while(a[l-1]+a[i]<a[u]&&i<l)l--;
        //cout<<"\t"<<i<<":  "<<cnt<<' '<<l<<"; "<<calc(u-1,0,i-u-1,m-2)<<' '<<val_[l]<<endl;
        //cout<<"\t\t"<<calc(u-1,0,i-u-1,m-2)*(val_[l]+(a[i]<a[u]))<<'\n';
        res+=calc(u-1,0,i-u-1,m-2)*(val_[l]+(a[i]<a[u]))%MOD;res%=MOD;
    }
    //cout<<u<<": res="<<res<<endl;
    return res;
}

void test(){
    cin>>n>>m;for(int i=1;i<=n;i++)cin>>a[i];sort(a+1,a+1+n,cmp);
    val_[n+1]=0;for(int i=n;i>=1;i--)val_[i]=(val_[i+1]+gv(i))%MOD;
    if(m==1){cout<<_2[n]<<'\n';return;}
    int ans=0;
    for(int i=1;i<n;i++)(ans+=solve(i))%=MOD;
    cout<<(_2[n]-ans+MOD)%MOD<<'\n';
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    fac[0]=_2[0]=1;for(int i=1;i<=NN;i++)_2[i]=(_2[i-1]<<1)%MOD,fac[i]=fac[i-1]*i%MOD;
    ifac[NN]=pw(fac[NN],MOD-2);for(int i=NN-1;~i;i--)ifac[i]=ifac[i+1]*(i+1)%MOD;
    int c,t;cin>>c>>t;while(t--)test();
    return 0;
}
