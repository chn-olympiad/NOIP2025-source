#include<bits/stdc++.h>
using namespace std;
long long n,m,s,c;

long long x[100050],y[100050];
long long a[100050],b[100050];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        cin>>x[i]>>y[i];
        a[i]=(x[i]+y[i]);
        b[i]=a[i];
    }
    sort(a,a+n);
    for(int i=0;i<n;i++){
        if(b[i]==a[0]){
            s=i;
        }
    }
    for(int i=0;i<n;i++){
        if(i!=s&&x[i]*2<=a[0])
        {
            c++;
            m-=x[i];
        }
    }
    double mm=m;
    long double aa=a[0];
    double k=mm/aa;
    k*=2;
    c=c+(int)k;
    m=(m*10000000000)%(int)(aa*5000000000)/10000000000;
    if(m>=x[s]){
        c++;
        m-=x[s];
    }
    cout<<c<<endl;
    return 0;
}
