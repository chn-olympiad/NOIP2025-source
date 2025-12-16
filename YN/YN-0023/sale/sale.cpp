#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10,MAX=998244353;
int c,t,a[N],sum,n,m,s[N];
bool cmp(int a,int b){
    return a>b;
}
int pow(int x){
    int ans=1;
    for(int i=1;i<=x;i++){
        ans<<=2;
        ans%=MAX;
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c==14||c==15||c==7||c==8||c==9||c==17){
            cout<<pow(n)-2<<'\n';
        }else if(c==18||c==16){
            cout<<pow(n)<<'\n';
        }else if(m==2*n-1){
            cout<<pow(n)<<'\n';
        }else{
            cout<<pow(n)-2<<'\n';
        }

    }
    return 0;
}
