#include<bits/stdc++.h>
using namespace std;
namespace heaham{
    struct h_instream{
        template<typename classT>
        inline h_instream operator>>(classT &e)const{
            e=0;
            classT c=0,f=1;
            while(c<'0'||c>'9'){
                if(c=='-') f=-1;
                c=getchar();
            }
            while(c>='0'&&c<='9'){
                e=e*10+c-'0';
                c=getchar();
            }
            return e=e*f,(*this);
        }
    }hin;
}
using namespace heaham;
int cccc,t,n,m,a[5005],i,k,j,ans=0,bridge;
long long pa(long long x){
    if(x==1) return 1;
    return (pa(x-1)%998244353)*x;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    hin>>cccc>>t;
    while(t--){
        hin>>n>>m;
        for(i=1;i<=n;i++) hin>>a[i];
        if(n<=m) cout<<1<<"\n";
        else{
            k=n-m;
            ans=1;
            for(j=1;j<=k;j++){
                ans+=( (pa(n)%998244353) / (pa(j)%998244353) ) % 998244353;
            }
            cout<<ans;
        }
    }
    return 0;
}
//0pts
