#include <iostream>
#define int long long
using namespace std;
const int N=5e4+1;
int n;int q;
int a[N],pres[N];
int sum(int L,int R){
    return pres[R]-pres[L-1];
}
int ans=0;
unsigned int f(unsigned int x){
    return x>0?x:0ull+x;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pres[i]=pres[i-1]+a[i];
    }
    int q;
    cin>>q;
    while(q--){
        if(q>512){
            break;
        }
        int L,R;
        cin>>L>>R;
        for(int i=1;i<=n;i++){
            int k=-10001;
            for(int len=L;len<=R;len++){
                for(int l=max(1ll,i-len+1);l<=min(n-len+1,i+len-1);l++){
                    int r=l+len-1;
                    if(l<1||r>n) continue;
                    k=max(k,sum(l,r));
                }
            }
            // cout<<k<<" ";
            ans=f(ans^f(i*k));
        }
        if(ans<0) cout<<f(ans)<<endl;
        else cout<<ans<<endl;
        ans=0;
    }
    fclose(stdin);fclose(stdout);
    return 0;
}