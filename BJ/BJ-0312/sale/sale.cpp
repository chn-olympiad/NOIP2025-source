#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;

int n,m,C,T;
const int N=1e4+4,P=998244353;
int a[N],f[N];
bool cmp(int a,int b){
    return a<b;
}

ll qp(ll a,int b){
    if(b<0) return 1;
    ll ans=1;
    while(b){
        if(b&1) ans=ans*a%P;
        b=b>>1;
        a=a*a%P;
    }
    return ans%P;
}
ll calc(int a,int b){
    return f[b]*qp(f[a],P-2)%P*qp(f[b-a],P-2)%P;
}

ll ans=1;
int len[N];

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>T;
    f[0]=f[1]=1;
    for(int i=2;i<=10000;i++){
        f[i]=f[i-1]*i%P;
    }
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++){
            if(a[i]==a[i-1]) continue;
            for(int j=i;j<=n;j++){
                if(a[j]!=a[i]){
                    for(int k=i;k<j;k++) len[k]=j-i;
                    break;
                }
            }
        }
        int step=0;
        int w32=0;
        ll ans=0;
        for(int w3=1;w3<=n;w3++){
            //if(a[w3]==a[w3-1]) continue;
            while(a[step+1]<2*a[w3]&&step+1<=n) step++;
            int w2w3=0;
            for(int w2=step;w2<=step;w2++){
                if(a[w2]==a[w3]) continue;
                while(a[w2w3+1]<a[w2]-a[w3]&&w2w3<n) w2w3++;
                int l=n-step,q=step-w3;
                if(l>m-2||q+2*l<m-2) continue;
                for(int c0=0;c0+m-q-l-2<=l&&c0<=q;c0++){
                    ans=(ans+calc(c0,q)%P*calc(c0+m-q-l-2,l)%P*qp(2,w2w3)%P)%P;
                }
            }
        }
        
        cout<<(qp(2,n)%P+P-ans)%P<<endl;
    }
    return 0;
}