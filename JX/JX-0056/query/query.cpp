#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define i128 __int128
#define endl '\n'
#define For(i,a,b) for(int i=(a);i<=(b);++i)
#define Rep(i,a,b) for(int i=(a);i>=(b);--i)
#define fre(x) freopen(#x ".in","r",stdin),freopen(#x ".out","w",stdout)
const int N=5e4+10;
const i128 mod=(i128)(1)<<64;
int n,a[N],q,L[N],R[N];
ll sum[N];
void write(i128 x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar(x%10^48);
}
signed main(){
    fre(query);
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>n;
    For(i,1,n) cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>q;
    For(j,1,q){
        cin>>L[j]>>R[j];
        i128 ans=0;
        For(i,1,n){
            i128 k=-4e20;
            For(l,max(i-R[j]+1,1),i){
                if(l+L[i]-1>n) break;
                if(l+R[j]-1<i) continue;
                For(r,max(i,l+L[j]-1),n){
                    if(r-l+1>R[j]) break;
                    k=max(k,(i128)sum[r]-sum[l-1]);
                }
            }
            ans^=((i*k)%mod+mod)%mod;
        }
        write(ans);
        puts("");
    }
    return 0;
}