#include <bits/stdc++.h>
using namespace std;
long long n,m,a[100010]={0},b[100010]={0},c[100010]={0},t=0,z[100010]={0},sum=0,h[100010]={0},x=0;
bool d1=true,d2=true;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        c[i]=min(a[i],b[i]);
        z[i]=a[i]+b[i];
    }
    sort(z+1,z+n);
    for(int i=1;i<=n;i++){
        if(a[i]!=b[i]){
            d1=false;
            if(d2==false) break;
        }
        if(a[i]<b[i]){
            d2=false;
            if(d1==false) break;
        }
    }
    if(d1==true){
        sort(a+1,a+n);
        sum+=m/a[1];
        cout<<sum;
        return 0;
    }
    if(d2==true){
        sum+=(m/z[1])*2;
        t+=sum*z[1]/2;
        for(int i=1;i<=n;i++){
            if(a[i]+b[i]==z[1]){
                h[0]=a[i];
                x++;
            }

        }
        sort(h,h+x);
        if(t+h[1]<=m) sum++;
        cout<<sum;
        return 0;
    }
    for(int i=1;i<=n;i++){
        if(c[i]==a[i]){
            if(a[i]<=sum){
                sum++;
                t+=a[i];
            }
            while(t>sum){
                sum+=2;
                t+=z[1];
            }
        }
        if(c[i]==b[i]){
            while(t>sum){
                sum+=2;
                t+=z[1];
            }
        }
        t=0;
    }
    cout<<sum;
    return 0;
}
