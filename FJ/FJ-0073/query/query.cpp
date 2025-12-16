#include <bits/stdc++.h>
typedef unsigned long long ull;
typedef long long ll;
using namespace std;
const int N=5e4+15;
inline ull rd(){
    ull r=0;char c=getchar();
    while(!isdigit(c)) c=getchar();
    while(isdigit(c)) r=r*10-'0'+c,c=getchar();
    return r;
}

int n,q;
int a[N];
ll sum[N];


int main(){
    freopen("query.in","r",stdin);freopen("query.out","w",stdout);
    n=rd();
    for(int i=1;i<=n;++i) scanf("%d",a+i);
    for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
    q=rd();
    while(q--){
        ull ans=0;ll res;
        int L=rd(),R=rd();
        for(int i=1;i<=n;++i){
            res=-1e18;
            for(int d=L;d<=R;++d){
                for(int l=max(1,i-d+1);l<=i;++l){
                    int r=l+d-1;;
                    res=max(res,sum[r]-sum[l-1]);
                }
            }
            ans^=i*(ull)res;
        }
        printf("%llu\n",ans);
    }
    return 0;
}