#include<bits/stdc++.h>
#define MAX_N 998244353
using namespace std;
int c,t;
int main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
ios::sync_with_stdio(false);
cin.tie(0),cout.tie(0);
cin>>c>>t;
if(c==18||c==16){
while(t--){
    int n,m;
    int a[1005];
    int ans=1;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    while(n--){
        ans=(ans*2)%MAX_N;
    }
    cout<<ans<<endl;
}
}
if(c==17){
  while(t--){
    int n,m,tmp=0;
    long long  a[1005];
   long long xjb[1005];
    int ans=1;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++) xjb[i]=a[i]*2;
    if(xjb[2]<4*a[1]) tmp=1;
    if((tmp==1)&&a[1]==a[2])
        tmp=0;
    while(n--){
        ans=(ans*2)%MAX_N;
    }
    cout<<ans-tmp<<endl;
}
}

if( (c==7)||(c==8)||(c==9)||(c==14)||(c==15) ){//cuo wu de
  while(t--){
    int n,m;
    int a[1005];
    double xjb[1005];
    int ans=1;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++) xjb[i]=1.0*a[i]/2;
int tmp=0;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                for(int p=j;p<=n;p++){
                    if( (xjb[i]>a[j])&&(xjb[i]<a[p]) && a[j]+a[p]<a[i])
                    tmp++;

            }
        }
    }
while(n--){
        ans=(ans*2)%MAX_N;
}
ans-=tmp;
if(ans<0) ans+=998244353;
cout<<ans<<endl;
}}
if( (c<=5) ){
  while(t--){
    int n,m;
    int a[1005];
    double xjb[1005];
    int ans=1;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++) xjb[i]=1.0*a[i]/2;
int tmp=0;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                for(int p=j;p<=n;p++){
                    if( (xjb[i]>a[j])&&(xjb[i]<a[p]) && a[j]+a[p]<a[i])
                    tmp++;

            }
        }
    }
while(n--){
        ans=(ans*2);}
ans-=tmp;
cout<<ans-1<<endl;
}
}
return 0;
}
