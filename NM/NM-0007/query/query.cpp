#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,q,a[500050],l,r,sum[5005][5005],m[5005];
unsigned __int128 p,k[500050];
__int128 maxn(__int128 xx,ll yy){
    if(xx<yy)return yy;
    return xx;

}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    p = 1;
    for(int i = 1;i<=64;i++)p*=2;
    for(int i = 1;i<=n;i++){
        cin>>a[i];
        m[i] = m[i-1]+a[i];
    }
    for(int i = 1;i<=n;i++){
        for(int len = 1;len<=n;len++){
            for(int x = (i-len+1,1);x<=i;x++){
                ll y = x+len-1;
                if(y>n)continue;
                ll xx = m[y]-m[x-1];

                sum[i][len] = max(sum[i][len],xx);
            }
        }
    }
    cin>>q;
    while(q--){
        cin>>l>>r;
        __int128 ans = 0;
        memset(k,0,sizeof(k));
        for(int i = 1;i<=n;i++){
            for(int j = l;j<=r;j++){
                k[i] = maxn(k[i],sum[i][j]);
            }
        }
        for(int i = 1;i<=n;i++){
            ans ^=(i*k[i]%p);
        }
        ans = (ans%p+p)%p;
        int xx;
        while(ans){
            xx=ans%10;
            cout<<xx;
            ans/=10;
        }
        cout<<endl;
    }
    return 0;
}
