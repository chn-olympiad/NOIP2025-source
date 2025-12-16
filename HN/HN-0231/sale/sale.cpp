#include <iostream>
#include<bits/stdc++.h>
using namespace std;
int a[100012];
struct no{
    long long we;
    double va;
   double wv;
}b[100111];
int can;
int h(int j){
    int z=0;
    while(j){
        b[z].va=j%2;
        j/=2;
        z++;
    }
    /*for(int i=0;i<can;i++){
            b[i].va+=1;

    }*/


}
bool ml(no a,no b){
    a.we*2/(float)a.va>b.we*2/(float)b.va;
}
int main()
{


     freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int l,t;
    cin>>l>>t;
    for(int jkl=1;jkl<=t;jkl++){
        long long sum=0;
        int mon;
        cin>>can>>mon;
        for(int i=1;i<=can;i++){
            cin>>a[i];
            b[i].we=a[i];
        }
        for(int i=1;i<=pow(2,can);i++){
            h(i);
            for(int i=1;i<=can;i++){

               long long gh=b[i].va;
                b[i].wv=(b[i].we)/(float)(gh+1);
                }
            sort(b+1,b+1+can,ml);
            int s=mon;
            int v=1;
            sort(b+1,b+1+can,ml);
            sort(b+1,b+1+can,ml);
            sort(b+1,b+1+can,ml);
            sort(b+1,b+1+can,ml);
            sort(b+1,b+1+can,ml);
            sort(b+1,b+1+can,ml);
            sort(b+1,b+1+can,ml);
            sort(b+1,b+1+can,ml);
            sort(b+1,b+1+can,ml);
            while(s>=4){
                s-=b[v].va+1;
                v++;
            }
            if(s==3){
                sum++;
            }
            if(s==2){
                if(b[v+1].we<=b[v].we+b[v+2].we){
                    sum++;
                }
            }
        }
        cout<<sum-2;
   }
    return 0;
}

