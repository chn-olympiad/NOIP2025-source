#include<bits/stdc++.h>
using namespace std;
int a[1000008],b[1000008],p[1000008],h[1000008];
int main(){
    freopen('candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m,k=1,o,s=0,f1=100000000;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        p[i]=a[i];
        h[i]=a[i]+b[i];
        if(f1>h[i]){
            f1=h[i];
        }
    }
    long long q=a[1];
    while(m>0){
        for(int i=1;i<=n;i++){
            if(q>a[i]){
                q=a[i];
                k=i;
            }
        }
        if(m>=f1){
            m-=f1;
            s+=2;
        }
        else{
            m-=q;
            if(m<0){
               break;
            }
            s++;
            o=a[k];
            a[k]=b[k];
            b[k]=o;
            q=1000000;
            k=1;
        }

    }
    cout<<s;
    return 0;
}
