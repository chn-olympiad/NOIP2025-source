#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[1000005]={};
int d[1000005]={};
struct st{
    double num;
    int pn;
    int rp;
   } r[1000005];
long long cnt;
int ttp,tnp,m,n;
int cmp1(st x,st y){
return x.num>y.num;
}
int main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
cin>>c>>t;
while(t--){
    tnp=0;
    m=0,n=0;
    ttp=0;
    cnt=0;
    cin>>n>>m;
    a[1000005]={ };
    d[1000005]={ };
    r[1000005]={ };
    for(int i=0;i<n;i++){
        cin>>a[i];
        tnp+=a[i];
    }
    sort(a,a+n);
    for(int i=0;i<n;i++){
        d[i]=1;
    }
    for(int i=n-1;i>=0;i--)
        for(int j=0;j<=i;j++){
        d[i]=2;d[j]=2;
        r[i].num=(double)(a[i]/d[i]);
        r[i].pn=a[i];
        r[i].rp=d[i];
        sort(r,r+n,cmp1);
        for(int i=0;i<n;i++){
            if(m-r[i].rp>=0)
            {m=m-r[i].rp;
            ttp=ttp+r[i].pn;
            }
        }
        if((float)(tnp-ttp)/m>=(float)(tnp/n))
        {
            cnt++;
        }

    }
cout<<cnt%998244353<<endl;
}
return 0;
}
