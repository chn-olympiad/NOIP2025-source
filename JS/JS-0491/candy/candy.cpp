#include <bits/stdc++.h>
using namespace std;
int a[100086];
int b[100086];
int c[100086];
int d[100086];
long long n,m;
int sum;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>a[i]>>b[i];
        c[i]=a[i]+b[i];
    } long long minc=3000000000;
    int mi;
    int dt;
    for(int i=0;i<n;i++){
        if(c[i]<minc){
            minc=c[i];
            mi=i;
        }
        else if(c[i]==minc){
            if(b[mi]>a[i]) mi=i;
        }
    }
    sort(a,a+n);
    d[0]=0;
    for(int i=1;i<=n;i++){
        d[i]=a[i-1]+d[i-1];
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<=n;j++){
            if(d[j]-d[j-1]>=minc) break;
            if(d[j]-d[i]<=minc&&j-i>=2&&d[j+1]-d[i]>minc){
                sum+=j-i;
                m-=d[j]-d[i];
                i=j+1;
                dt=j;
            }
        }
    }
    sum+=m/minc*2;
    int s=m%minc;
    for(int i=0;i<n;i++){
        if(a[i]<=a[dt-1]&&s>=b[i]){
            s-=b[i];
            sum++;
        }else if(a[i]>a[dt-1]&&s>=a[i]){
            s-=a[i];
            sum++;
        }
    }
    cout<<sum<<endl;

    return 0;
}
