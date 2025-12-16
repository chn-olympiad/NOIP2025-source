#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
typedef unsigned long long ull;
template<typename T>
inline void read(T &x) {
    x=0;int f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if (ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+ch^48;ch=getchar();}
    x=f*x;
}
const int N=5e4+10;
const int Q=1026;
int n,a[N],q,l[Q],r[Q];
int main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for (int i=1;i<=n;i++) {
        cin>>a[i];
    }
    cin>>q;
    for (int i=1;i<=q;i++) {
        cin>>l[i]>>r[i];
        for (int j=l[i];j<=r[i];j++) {
            
        }
    }
    
    return 0; 
}