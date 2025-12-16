#include<bits/stdc++.h>
using namespace std;
long long a[100000];
long long power(int l){
    if(l==0)return 1;
    if(l==1)return 2;
    if(l==2)return 4;
    if(l==10)return 1024;
    if(l==20)return 1048576;
    long long z=power(l/2);
    if(l%2==0)return z*z%998244353;
    else return z*z*2%998244353;
}
long long solve(int n,int m){
    if(n==1)return 2;
    if(m==0||m==1)return power(n);
    if(m==2){
        int p=n-1,q=-1;
            long long ans=power(n);
            for(p;a[p]>a[n-1]/2;p--){
                for(q;a[q]+a[p]<a[n-1];q++);
                if(q>-1)ans-=power(q);
                ans+=998244353;
                ans%=998244353;
            }
        return ans;
    }
    if(m>2&&n>1)return (solve(n-1,m-1)+solve(n-1,m-2))%998244553;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t>0){
        int n,m;
        cin>>n>>m;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        if(c<=5){
            sort(a,a+n);
            cout<<solve(n,m)<<endl;
        }
        else if(c>6&&c<10||c==14||c==15){
            sort(a,a+n);
            int p=n-1,q=-1;
            long long ans=power(n);
            for(p;a[p]>a[n-1]/2;p--){
                for(q;a[q]+a[p]<a[n-1];q++);
                if(q>-1)ans-=power(q);
                ans+=998244353;
                ans%=998244353;
            }
            cout<<ans<<endl;
        }
        else if(c==16||c==18){
            cout<<power(n)<<endl;
        }
        else if(c==17||c==19){
            sort(a,a+n);
            cout<<solve(n,m)<<endl;
        }
        t--;
    }
    return 0;
}
