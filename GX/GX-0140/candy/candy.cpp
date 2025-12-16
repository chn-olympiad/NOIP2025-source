#include<bits/stdc++.h>
using namespace std;
long long m;
int x,y,mi,ma,as,n,d[100020],k=1,s;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>x>>y;
        d[i]=x;
        if(i==1){
            mi=x+y;
            ma=max(x,y);
        }
        if(x+y<mi){
            mi=x+y;
            ma=max(x,y);
        }
        else if(x+y==mi){
            ma=min(ma,max(x,y));
        }
    }
    sort(d+1,d+1+n);
    s=m/mi;
    m-=s*mi;
    as+=2*s;
    while(d[k]<ma and m>0){
        m-=d[k];
        k++;
        if(m>=0)
            as++;
    }
    if(m>=ma)
        as++;
    cout<<as;
    return 0;
}
