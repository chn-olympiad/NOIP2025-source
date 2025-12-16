#include <bits/stdc++.h>
using namespace std;
struct A{
    int ji,x=1;
}r[10270];
int a[10270];
bool cmp(A n,A a){
    return n.ji<a.ji;
}
int main(){
    //rp++
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long int da=1,m,n;
        cin>>n>>m;
        for(int i=0;i<n;i++)cin>>a[i];
        if(c==18){
            for(int i=0;i<n;i++){
                da*=2;
                da%=998244353;
            }
            cout<<da<<endl;
        }else if(m==2){

        }else if(n<=10){

        }
        else {
            for(int i=0;i<n;i++){
                da*=2;
                da%=998244353;
            }
            sort(a,a+n);

        }

    }
    return 0;
}
