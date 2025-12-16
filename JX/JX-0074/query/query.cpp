#include<iostream>
#include<vector>
#include<set>
#include<queue>
#include<algorithm>
#include<stack>
#define maxn 50009
#define ui unsigned int
#define ui64 unsigned long long
#define i64 long long
using namespace std;
short q;
ui n,L,R;
i64 a[maxn],sum[maxn];//5*10^4
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    for(ui i=1;i<=n;i++){
        cin>>a[i];sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        i64 k[maxn];
        for(ui i=1;i<=n;i++) k[i]=-100000000000;
        cin>>L>>R;
        for(ui len=L;len<=R;len++){
            for(ui i=1;i<=n-len+1;i++){
                i64 o=sum[i+len-1]-sum[i-1];
                for(ui j=i;j<=i+len-1;j++){
                    k[j]=max(k[j],o);
                }
            }
        }
        ui64 ans=k[1];
        for(ui i=2;i<=n;i++) ans=ans^(i*k[i]);
        cout<<ans<<"\n";
    }
}
