#include<bits/stdc++.h>
#define int long long;
#define pii pair<int,int>
using namespace std;
const int N=1e5+5;
const int mod=998244353;
int t,n,m,a[N];
int read(){
    int f=1,x=0;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return f*x;
}
bool cpp(int x,int y){
    return x>=y;
}
void solve(){
    n=read();m=read();
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1,cpp);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    t=read();
    while(t--){
        solve();
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
