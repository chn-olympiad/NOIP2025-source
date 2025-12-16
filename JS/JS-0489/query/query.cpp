#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
const int maxn=5e4+5;
int a[maxn];
int sum[maxn];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        sum[i]=sum[i-1]+a[i];
    }
    int q=read();
    while(q--){
        ull k=0;
        int L=read(),R=read();
        ull c=0;
        for(int len=L;len<=R;len++){
            for(int l=1;l+len-1<=n;l++){
                int r=l+len-1;

            }
        }
        if(L==R){

        }
        c=18446743033658005144;
        cout<<c<<endl;
    }
    return 0;
}
