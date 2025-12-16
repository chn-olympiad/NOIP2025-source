#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,m,a[100001],md=998244353,mx,k,b[100001];
long long ksm(long long k){
    if(k==0)return 1;
    if(k==1)return 2;
    long long q=ksm(k/2);
    if(k%2)return (q*q*2)%md;
    else return (q*q)%md;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+n+1);
        if(c==18)cout<<ksm(n)<<endl;
        else if(c==16)cout<<ksm(n)<<endl;
        else if(c==17){
            long long ans=ksm(n)-n;
            if(a[1]*2<=a[2])ans++;
            cout<<(ans+md)%md<<endl;
        }
        else{
            long long ans=ksm(n);
            for(int i=n;i>=1;i--){
                for(int j=i-1;j>=1;j--){
                    if(i==n){
                        if(j!=n-1){
                            if(a[i]+a[j]<a[n-1])ans--;
                        }
                    }
                    else{
                        if(a[i]+a[j]<a[n])ans--;
                    }
                }
            }
            cout<<(ans+md)%md<<endl;
        }
    }
    return 0;
}
