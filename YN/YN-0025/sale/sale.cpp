#include<iostream>
#include<queue>
#include<algorithm>
#include<stdio.h>
using namespace std;
const int N=5e3+5,mod=998244353;
struct node{int idd,a;float w;}d[N];
int id,t;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>id>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            d[i].idd=i;
            cin>>d[i].a;
        }
        long long ans=2;
        for(int i=1;i<n;i++){
            ans=(ans*2)%mod;
        }
        cout<<ans<<endl;
    }
}
