#include<iostream>
using namespace std;
using ull=unsigned long long;
const int MAXN=3005;
int n,q;
long long a[MAXN];
long long maxx[MAXN][MAXN];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        a[i]+=a[i-1];
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++){
            maxx[i][j]=-1e18;
        }
        for(int j=i;j<=n;j++){
            maxx[i][j]=max(maxx[i][j-1],a[j]);
        }
    }
    cin>>q;
    int l,r;
    ull ans;
    long long ret=0;
    while(q--){
        ans=0;
        scanf("%d %d",&l,&r);
        for(int i=1;i<=n;i++){
            ret=-1e18;
            for(int j=1;j<=i;j++){
                if(j+l-1>n){
                    continue;
                }
                // cerr<<i<<" "<<j<<" "<<maxx[max(i,j+l-1)][min(n,j+r-1)]-a[j-1]<<"\n";
                ret=max(ret,maxx[min(n+1,max(i,j+l-1))][min(n,j+r-1)]-a[j-1]);
            }
            // cerr<<i<<" "<<ret<<"\n";
            ans^=(ull)i*ret;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
