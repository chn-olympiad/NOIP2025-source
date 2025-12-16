#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+3,M=998244353;
int n,c,t,m,a[N],z;
ll x,y;
ll ksm(ll aa,ll x){
    aa%=M;
    ll re=1;
    while(x>0){
        if(x%2==1){
            (re*=aa)%=M;
        }
        (aa*=aa)%=M;
        x>>=1;
    }
    return re;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        x=0;
        memset(a,0,sizeof(a));
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        sort(a+1,a+n+1);
        if(c==7||c==8||c==9||c==14||c==15){
            for(int i=n-1;i>1;i--){
                if(2*a[i]<=a[n])break;
                x++;
                if(a[i]+a[1]>=a[n])continue;
                z=upper_bound(a+1,a+n+1,a[n]-a[i]-1)-a-1;
                //yaobuyaojian(a)??
                (x+=ksm(2,z)-1)%=M;
            }
            y=ksm(2,n);
            printf("%lld\n",(y+M-x)%M);
//cout<<x<<' '<<y<<endl;
        }
        if(c==18){
            y=ksm(2,n);
            printf("%lld\n",y);
        }
    }

    
    return 0;
}