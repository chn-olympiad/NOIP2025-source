#include<bits/stdc++.h>
using namespace std;
const int mod=998244353,xn=5e3+5,dd=1e5;int T,s,d,a[xn],ans,w1[dd+5],w2[dd+5],w4[dd+5];
template<typename T>inline void read(T &n){
    T w=1;n=0;char ch=getchar();
    while(!isdigit(ch)&&ch!=EOF){if(ch=='-')w=-1;ch=getchar();}
    while(isdigit(ch)&&ch!=EOF)n=(n<<1)+(n<<3)+(ch&15),ch=getchar();
    n*=w;
}
int fi(int x){int r=0,u=s,mid;while(r<u){mid=r+u+1>>1;if(a[mid]>x)u=mid-1;else r=mid;}return r;}
int ww(int x,int y){int kk=1;while(y){if(y&1)kk=1ll*kk*x%mod;x=1ll*x*x%mod,y>>=1;}return kk;}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    w4[0]=1;for(int g=1;g<=dd;g++)w4[g]=w4[g-1]*2%mod;w1[0]=1;for(int g=1;g<=dd;g++)w1[g]=1ll*w1[g-1]*g%mod;
    w2[dd]=ww(w1[dd],mod-2);for(int g=dd-1;g>=0;g--)w2[g]=1ll*w2[g+1]*(g+1)%mod;
    read(T),read(T);
    while(T--){
        read(s),read(d);for(int g=1;g<=s;g++)read(a[g]);sort(a+1,a+1+s),ans=0;
        for(int g=1;g<s;g++){
            int kk=0,ki=0,e=min(2*s-g+1-d,fi(a[g]*2-1));
            for(int h=max(fi(a[g])+1,s+2-d);h<=e;h++){
                while(a[kk+1]<=a[h]-a[g]-1)kk++;ki=(ki+1ll*w2[d+h-2-s]*w2[2*s-g+1-d-h]%mod*w4[kk])%mod;
            }
            ans=(ans+1ll*w1[s-g-1]*ki)%mod;
        }
        cout<<(ww(2,s)+mod-ans)%mod<<'\n';
    }
    return 0;
}