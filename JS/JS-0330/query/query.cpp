#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int N=5e4+5;
ull n,q,a[N],sum[N],val[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=a[i]+sum[i-1];
    }
    cin>>q;
    for(ull i=1;i<=q;i++){
        ull li,ri;
        cin>>li>>ri;
        for(ull l=li;l<=ri;l++){
            for(ull j=1;j<=n;j++){
                for(ull k=max(j-l+1,(ull)1);k<=min(j,n);k++){
                    val[j]=max(val[j],sum[k+l-1]-sum[k-1]);
                }
            }
        }
        ull ans=0;
        for(ull j=1;j<=n;j++){
            ans^=(j*val[j]);
        }
        cout<<ans<<"\n";
        for(ull j=1;j<=n;j++)val[j]=0;
    }
    return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
