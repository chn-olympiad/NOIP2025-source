#include<bits/stdc++.h>
#define ll long long
using namespace std;const int N=100;
ll t,n,m,A,a[N],l,s;basic_string<int>e[N];
bitset<N>z;
ll R(){ll a=0;char c=getchar();for(;c<48;c=getchar());
    for(;c>47;c=getchar())a=(a<<3)+(a<<1)+(c^48);return a;
}
void ss(int x){int S=++s;for(int y:e[x])ss(y);z=0;
    for(int i=S;i<=s;i++)z[a[i]]=1;
    for(int i=0;;i++)if(!z[i]){l+=i;return;}
}
void SS(int x){if(!x){l=s=0;ss(1);A=max(A,l);return;}
    for(int i=0;i<n;i++)a[x]=i,SS(x-1);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    for(t=R();t--;){A=0,n=R(),m=R();
        for(int i=1;i<=n;i++)e[i].clear();
        for(int i=2;i<=n;i++)e[R()]+=i;
        SS(n);printf("%lld\n",A);
    }
    return 0;
}/*
12:05-12:32
8pts
*/