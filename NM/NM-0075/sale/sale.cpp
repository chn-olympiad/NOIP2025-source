#include<bits/stdc++.h>
using namespace std;
const int N=5010,P=998244353;
int n,m;
int a[N];
int c,t;
int qp(int a,int b){
    int ans=0;
    while(b){
        if(b>>1) ans=(ans*a)%P;
        a=a*a%P;
        b>>=1;
    }
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
            int flag=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int x=0;
        for(int i=1;i<=n;i++){
            if(a[i]==a[i-1]) x++;
            if(a[i]<=5*1e8) flag=1;
        }
    if(!flag){
        cout<<qp(2,n)-1<<endl;
    }
    if(x==n || m==2*n-1 || m==2*n-2){
        cout<<qp(2,n)<<endl;
    }
    }
    return 0;
}
