#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long a[100100];
long long h[100100];
long long num,yu,qq,num2,yu2;
bool cmp(long long c,long long d){
    return c>d;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    long long jj,oo;
    for(int i=0;i<n;i++){
        cin>>jj>>oo;
        h[i]=jj;
        a[i]=jj+oo;
    }
    sort(a,a+n);
    sort(h,h+n);
long long i=0;
    yu=m;
    for(i;i<n;i+=2){
        if(h[i]+h[i+1]<a[0]){
            yu-=h[i]+h[i+1];
            num+=2;
        }
        else break;
    }
    num+=(yu/a[0])*2;
    yu=yu%a[0];
    if(i==0){
        if(h[i]<=yu) num++;
    }
    else if(h[i-2]<=yu) num++;

    cout<<num;
    return 0;
}
