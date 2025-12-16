#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5003,p=998244353;
int oc,T,n,m,a[N],c[N][N],p2[N];
int main(){
    cin.tie(0)->sync_with_stdio(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>oc>>T;
    for(int i=0;i<=5000;i++){
        c[i][0]=c[i][i]=1;
        if(!i)p2[i]=1;else p2[i]=p2[i-1]*2%p;
        for(int j=1;j<i;j++)c[i][j]=(c[i-1][j-1]+c[i-1][j])%p;
    }
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+n+1);
        int s=0;
        for(int i=1;i<=n;i++){
            //if(a[i]==a[i-1])cout<<"!";
            int lq=0,rq=0,ld=0;
            for(int j=1;j<=n;j++){
                if(a[i]==a[j]){rq=j;if(!lq)lq=j;}
                if(a[j]*2>a[i]&&!ld)ld=j;
            }
            rq=i;
            //cout<<a[i]<<' ';
            //if(i==lq)rq=lq;else {cout<<"x\n";continue;};
            for(int j=ld,ja=ld-1;j<lq;j++){//ai/2-ai
                while(a[j]+a[ja]>=a[i]&&ja)--ja;
                for(int v=max(1,m-1-2*(n-rq));v<=min(lq-j,m-1-(n-rq));v++){
                    //cout<<v<<' '<<c[lq-j-1][v-1]<<' '<<c[n-rq][m-1-v-(n-rq)]<<' '<<p2[ja]<<'\n';
                    s=(s+(ll)c[lq-j-1][v-1]*c[n-rq][m-1-v-(n-rq)]%p*p2[ja])%p;
                }
            }
            //cout<<s<<'\n';
        }
        cout<<(p2[n]-s+p)%p<<'\n';
    }
    return 0;
}
