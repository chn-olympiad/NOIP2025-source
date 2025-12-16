#include<bits/stdc++.h>
using namespace std;
struct candy{
    int id;
    int cost;
    int val;
    int nowv;
};
bool cmp(candy a,candy b){
    if(a.val!=b.val) return a.val>b.val;
    return a.cost>b.cost;
}
int qpow(int n){
    if(n==0) return 1;
    if(n==1) return 2;
    long long ret=1;
    if(n%2==1) ret=2;
    ret=ret*qpow(n/2)*qpow(n/2);
    return ret%998244353;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c<=5){
        while(t){
            int n,m;
            cin>>n>>m;
            int a[n],temp=qpow(n),ans=0;
            for(int i=0;i<n;i++)
                cin>>a[i];
            for(int i=0;i<temp;i++){
                candy c[n];
                long long Rp=0;
                for(int j=0;j<n;j++)
                    c[j].cost=a[j],c[j].nowv=(i>>j)%2+1,c[j].val=a[j]*2/c[j].nowv,c[j].id=j;
                sort(c,c+n,cmp);
                for(int k=m,j=0;j<n && k;j++)
                    if(c[j].nowv<=k) k-=c[j].nowv,Rp+=c[j].cost;
                long long f[m+1];
                memset(f,0,sizeof(f));
                for(int j=0;j<n;j++){
                    for(int k=m;k>=c[j].nowv;k--)
                        f[k]=max(f[k-c[j].nowv]+c[j].cost,f[k]);
                }
                if(f[m]==Rp) ans++;
            }
            cout<<ans<<endl;
            t--;
        }
        return 0;
    }
    if(c==16){
        while(t){
            int n,m,ans,less=0;
            cin>>n>>m;
            int a[n];
            for(int i=0;i<n;i++)
                cin>>a[i];
            ans=qpow(n);
            sort(a,a+n);
            for(int i=1;i<n;i++){
                if(a[i]>2*a[0]) less=(less+qpow(n-i-1))%998244353;
                else break;
            }
            ans-=less;
            if(ans<0) ans+=998244353;
            ans%=998244353;
            cout<<ans<<endl;
            t--;
        }
        return 0;
    }
    if(c==18){
        while(t){
            int n,m,a;
            cin>>n>>m;
            for(int i=0;i<n;i++)
                cin>>a;
            cout<<qpow(n)<<endl;
            t--;
        }
        return 0;
    }
    if((c>=7 && c<=9) || c==14 || c==15){
        while(t){
            int n,m,ans,less=0;
            cin>>n>>m;
            int a[n];
            for(int i=0;i<n;i++)
                cin>>a[i];
            ans=qpow(n);
            sort(a,a+n);
            for(int i=n-2;i>=0;i--){
                if(2*a[i]>a[n-1]){
                    for(int j=i-1;j>=0;j--){
                        if(a[i]+a[j]>a[n-1]) less=(less+qpow(j))%998244353;
                        else break;
                    }
                }
                else break;
            }
            ans-=less;
            if(ans<0) ans+=998244353;
            ans%=998244353;
            cout<<ans<<endl;
            t--;
        }
    }
    return 0;
}