#include<bits/stdc++.h>
using namespace std;
const int maxn=3005;
int n,q;  
int a[maxn];
int s[maxn];
int k[maxn];
unsigned long long mod=1<<64;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(in i=1;i<=n;i++) {
        scanf("%d",&a[i]);
        s[i]=s[i-1]+a[i];
    }
    scanf("%d",&q);
    while(q--){
        int l,r;
        scanf("%d%d",&l,&r);
        memset(k,0,sizeof(k));
    }
    return 0;
}