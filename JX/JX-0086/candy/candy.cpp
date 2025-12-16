#include <bits/stdc++.h>
using namespace std;
long long n,m,x[100028],y[100028],a,k,sum,sum1,sum2;
bool cmp(long long q,long long w){
    return q<w;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m>>x[1]>>y[1];
    a=x[1]+y[1],k=1;
    for(long long i=2;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]+y[i]<a){
            k=i,a=x[i]+y[i];
        }
    }
    sort(x+1,x+n+1,cmp);
    long long q=1;
    while(m>0){
        if(x[q]*2<=a)sum++,m-=x[q],q++;
        else break;
    }
    sum+=m/a;
    sum+=m/a;
    m=m-(m/a)*a;
    while(m+x[q]>=a){
        sum++;
        m=m+x[q]-a;
        q--;
    }
    cout<<sum;
    return 0;
}
