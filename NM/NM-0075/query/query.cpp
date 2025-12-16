#include<bits/stdc++.h>
using namespace std;
const int N=50010;
int a[N];
int p,n,sum;
int l[1200],r[1200],k[N],s[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=a[i]+s[i-1];
    }
    cin>>p;
    for(int i=1;i<=p;i++){
        cin>>l[i]>>r[i];
        for(int j=1;j<=n;j++){
            for(int t=max(1,j-(r[i]-l[i]));t<=min(j+r[i]-l[i],n);t++){
                for(int w=1;w<=r[i]-l[i];w++){
                    k[j]=max(k[j],s[t+w]-s[t-1]);
                }
            }
        }
        if(l[i]==r[i]){
            for(int j=1;j<=n;j++){
                k[j]=a[j];
            }

        }   for(int j=1;j<=n;j++){
                sum^=((k[j]*j)%(1<<64));
            }
        cout<<sum<<endl;
    }
    return 0;
}
