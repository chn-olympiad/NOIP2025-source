#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=20;
ll C,T,n,m,ans,a[N],w[N],id[N],f[N][2*N];
bool cmp(int x,int y){
    if(a[x]*w[y]==a[y]*w[x]) return a[x]>a[y];
    return a[x]*w[y] > a[y]*w[x];
}
int main(){
    // ios::sync_with_stdio(0);
    // cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>T;
    while(T--){
        scanf("%lld%lld",&n,&m); ans=0;
        for(int i=0; i<n; i++) scanf("%lld",&a[i]);
        for(int i=0; i<(1<<n); i++){
            for(int j=0; j<n; j++){
                id[j]=j;
                if(i>>j&1) w[j]=2;
                else w[j]=1;
                for(int k=0; k<=m; k++) f[j][k]=0;
            }
            sort(id,id+n,cmp);

            ll cnt=0,res=m;
            for(int j=0; j<n; j++){
                int k=id[j];
                if(res>=w[k]) res-=w[k], cnt+=a[k];
            }
            
            for(int j=0; j<n; j++)
            for(int k=0; k<=m; k++){
                if(j) f[j][k]=f[j-1][k];
                if(k>=w[j]) f[j][k]=max(f[j][k], j ? f[j-1][k-w[j]]+a[j] : a[j]);
            }

            // for(int j=0; j<n; j++){
            //     cout<<w[j]<<' ';
            // }
            // cout<<endl<<cnt<<' '<<f[n-1][m]<<endl;
            // puts("----");
            if(f[n-1][m] == cnt) ans++;
        }
        printf("%lld\n",ans);
    }
    return 0;
}