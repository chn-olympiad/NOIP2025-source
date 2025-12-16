#include<bits/stdc++.h>
#define ll long long
using namespace std;const int N=1e5+5;
ll n,a[N],q,l,r,A;
ll R(){ll a=0,f=1;char c=getchar();for(;c<48;c=getchar())f=c=='-'?-1:1;
    for(;c>47;c=getchar())a=(a<<3)+(a<<1)+(c^48);return a*f;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=R();for(int i=1;i<=n;i++)a[i]=R()+a[i-1];q=R();
    for(int j=1;j<=q;j++){l=R(),r=R(),A=0;
        for(int i=1;i<=n;i++){ll v=-1145141919810;
            for(int L=1;L<=i;L++)for(int R=i;R<=n;R++)
                if(R-L+1>=l&&R-L+1<=r)v=max(v,a[R]-a[L-1]);
            A^=(unsigned long long)v*i;
        }printf("%llu\n",A);
    }
    return 0;
}/*
*/