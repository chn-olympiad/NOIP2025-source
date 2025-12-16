#include <bits/stdc++.h>
using namespace std;
const int N=5010;
const int Mod=998244353;
typedef long long ll;

int qpow(int x,ll y) {
    int z=1;
    for(;y;y>>=1) {
        if(y&1) z=1ll*z*x%Mod;
        x=1ll*x*x%Mod;
    }
    return z;
}

int T;
int n,m;
int a[N];
int ans;

int main() {
    freopen("data.in","r",stdin);
    freopen("bf.out","w",stdout);
    scanf("%*d%d",&T);
    while(T--) {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        sort(a+1,a+1+n),reverse(a+1,a+1+n);
        ans=0;
        for(int i=0;i<1<<n;i++) {
            vector<int> arr1,arr2;
            for(int j=1;j<=n;j++) {
                if(i>>j-1&1) arr1.push_back(a[j]);
                else arr2.push_back(a[j]);
            }
            int p1=0,p2=0,s=0;
            while(s<m && (p1<arr1.size() || p2<arr2.size())) {
                if(s+2<=m && (p1>=arr1.size() || (p2<arr2.size() && arr2[p2]>=arr1[p1]*2))) s+=2,p2++;
                else if(p1<arr1.size()) s++,p1++;
                else break;
            }
            if(s<m) {
                if(p2<arr2.size() && p1>=1 && arr2[p2]>arr1[p1-1]) ;
                else ans++;
            }
            else {
                if(p2<arr2.size() && p1>=2 && arr2[p2]>arr1[p1-1]+arr1[p1-2]) ;
                else ans++;
            }
        }
        printf("%d\n",ans);
    }
    return 0;
}
