#include <bits/stdc++.h>

using namespace std;
struct pm{
    long long a1;
    long long num;
    int b1;
    double c1;
};
long long c1,t,n,m,A=0,B=0,a[5005],ans=0,b[5005],b2[5005],k;
bool cmp(pm n1,pm n2){
    if(n1.c1==n2.c1){
        return n1.num<n2.num;
    }
    return n1.c1>n2.c1;
}
int pan2(int n2){
    int ans2=0,m1=m;
    if(n2==n+1){
        for(int i=1;i<=n;i++){
            if(b2[i]==1){
                m1=m1-b[i];
                ans2=ans2+a[i];
            }
            if(m1<0){
                return 0;
            }
        }

        return ans2;
    }
    b2[n2]=0;
    ans2=pan2(n2+1);
    b2[n2]=1;
    return max(ans2,pan2(n2+1));
}
void pan(int n1){
    long long ans1=0,m1=m;
    if(n1==n+1){
        pm b1[5005]={};
        for(int i=1;i<=n;i++){
            b1[i].a1=a[i];
            b1[i].num=i;
            b1[i].b1=b[i];
            b1[i].c1=(a[i]*1.0)/(b[i]*1.0);
        }
        sort(b1+1,b1+n+1,cmp);
        for(int i=1;i<=n;i++){
            if(m1>=b1[i].b1){
                m1=m1-b1[i].b1;
                ans1=ans1+b1[i].a1;
            }
        }
        int ans2=pan2(1);
        if(ans2==ans1){
            ans++;
        }
        return ;
    }
    b[n1]=1;
    pan(n1+1);
    b[n1]=2;
    pan(n1+1);
    return ;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c1>>t;
    for( k=1;k<=t;k++){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]<=500000000){
                B=1;
            }
        }
        for(int i=2;i<=n;i++){
            if(a[i]!=a[i-1]){
                A=1;
                break;
            }
        }
        if(A==0){
            ans=1;
            for(int i=1;i<=n;i++){
                ans=(ans*2)%998244353;
            }
            cout<<ans<<endl;
        }
       //else if(B==0){if(m>=n+1){ans=1;for(int i=1;i<=n;i++){ans=(ans*2)%998244353;}cout<<ans<<endl;}else {}}
        else{
            pan(1);
            cout<<ans<<endl;
        }
    }


    return 0;
}
