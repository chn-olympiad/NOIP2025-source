#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10;
int n,a[N],ans[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    int q;
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        for(int i=1;i<=n;i++){
            ans[i]=-1e12;
        }
        for(int len=L;len<=R;len++){
            int sum=0;
            for(int i=1;i<=len;i++){
                sum+=a[i];
            }
            for(int i=1;i+len-1<=n;i++){
                for(int j=i;j<=i+len-1;j++){
                    ans[j]=max(ans[j],sum);
                }
                sum-=a[i];
                sum+=a[i+len];
            }
        }
        unsigned int ss=0;
        for(int i=1;i<=n;i++){
            unsigned int tmp=i*ans[i];
            ss^=tmp;
        }
        cout<<ss<<'\n';
    }
    return 0;
}
