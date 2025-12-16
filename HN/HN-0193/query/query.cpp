#include<bits/stdc++.h>
#define IO(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout);
using namespace std;
const int N = 1e5 + 7;
int n;
int D;
int q;
int a[N];
int s[N];
int main(){
    IO("query");
    scanf("%d",&n);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
    scanf("%d",&q);
    int l,r;
    scanf("%d%d",&l,&r);
    for(int i=1;i<=n;i++){
        int d=-1;
        for(int j=max(1,i-r+1);j<=i;j++){
            for(int k=j+l-1;k<=min(n,j+r-1);k++){
                d=max(d,s[k]-s[j]);
            }
        }
        D^=d*i;
    }
    printf("%d\n",D);
    return 0;
}
//!noip@Nov29,2025:dream
