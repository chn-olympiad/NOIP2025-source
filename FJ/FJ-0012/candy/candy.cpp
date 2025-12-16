//wait to duipai
//long long
#include<bits/stdc++.h>
#define MX 300005
#define int long long
using namespace std;int read();
int n,m,res,a[MX],b[MX];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();
    for(int i=1;i<=n;i++){
        a[i]=read();b[i]=read();
        b[i]+=a[i];
    }
    sort(a+1,a+1+n);sort(b+1,b+1+n);
    for(int i=1;i<=n;i++) a[i]+=a[i-1];
    for(int i=0;i<=n;i++){
        if(a[i]>m) break;
        int cal=(m-a[i])/b[1];
        cal=cal*2+i;
        res=max(res,cal);
        //cout<<i<<' '<<cal<<'\n';
    }
    printf("%lld\n",res);
    return 0;
}
int read(){
    int Ca=0,Cf=1;char Cr=' ';
    while(Cr<'0' || Cr>'9'){Cr=getchar();if(Cr=='-'){Cf=-Cf;}}
    while(Cr>='0' && Cr<='9'){Ca=Ca*10+(Cr-'0');Cr=getchar();}
    return Ca*Cf;
}
