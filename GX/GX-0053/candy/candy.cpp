#include <bits/stdc++.h>
using namespace std;
long long n,m,ans;
struct node{
    long double u;
    bool bh;
}a[200005];
long long read(){
    int f=1;
    long long x=0;
    char ch=getchar_unlocked();
    while(ch>'9'||ch<'0'){
        if(ch=='-')f=-1;
        ch=getchar_unlocked();
    }
    while(ch<='9'&&ch>='0')x=x*10+ch-'0',ch=getchar_unlocked();
    return x*f;
}
bool cmp(node x,node y){
    return x.u<y.u;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        a[i].u=read(),a[i+n].u=read();
        a[i+n].u=(a[i].u+a[i+n].u)/2;
        a[i+n].bh=1;
    }
    sort(a+1,a+2*n+1,cmp);
    for(int i=1;i<=2*n;i++){
        if(a[i].bh){
            if(m>=a[i].u*2){
                ans+=(m/(a[i].u*2))*2;
                m=m-(m/(a[i].u*2))*2*a[i].u;
            }
        }else{
            if(m>=a[i].u){
                ans++;
                m-=a[i].u;
            }
        }
    }
    cout<<ans;
    return 0;
}
