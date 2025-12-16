#include<bits/stdc++.h>
using namespace std;
const int N=50009;
typedef long long ll;
int n;
ll a[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n); for(int i=1;i<=n;i++) scanf("%lld",&a[i]),a[i]+=a[i-1];
    int T,lim,rim; ll tmp; unsigned long long ans; scanf("%d",&T);
    while(T--){
        ans=0;
        scanf("%d%d",&lim,&rim);
        for(int i=1;i<=n;i++){
            tmp=INT_MIN;
            for(int l=1;l<=i;l++) for(int r=i;r<=n;r++) if(r-l+1>=lim&&r-l+1<=rim) tmp=max(tmp,a[r]-a[l-1]);
            ans^=tmp*i;
        }
        printf("%llu\n",ans);
    }
    return 0;
}//g++ -std=c++14 -O2 -fsanitize=address query.cpp -o query;./query