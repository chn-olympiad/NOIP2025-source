#include<bits/stdc++.h>
using namespace std;
struct FSI{
    template<typename T>
    FSI& operator >> (T&res){
        res=0;T f=1;char ch=getchar();
        while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
        while(isdigit(ch)){res=(res*10)+(ch-48);ch=getchar();}
        res*=f;
        return *this;
    }
} scan;
const int N=5e4+5;
typedef unsigned long long ull;
typedef long long ll;
int a[N];
ll sum[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    scan>>n;
    for(int i=1;i<=n;i++) scan>>a[i];
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    int q;
    scan>>q;
    while(q--){
        
    }
    return 0;
}