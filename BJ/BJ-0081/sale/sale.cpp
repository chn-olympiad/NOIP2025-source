#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5999],p=1 ,shu[19],xing[19],ji=0;
 long long zong,maxx;
const long long ct=998244353;
long long o(long long s){
p=1;
   for(int i=1;i<=n;i++){
   p%=ct;
   p*=2;
   p%=ct;
   }return p;
}
long long jie(long long s){
    long long z=1;
    for(int i=1;i<=s;i++){
            z*=s;z%=ct;}
    return z;

}
long long zu(long long x,long long y){
return jie(x)/(jie(x-y)*jie(y)%ct);
}struct node{
long long a1,b;
};
bool pan(node aa,node bb){
if(aa.b!=bb.b){

    return aa.b>bb.b;
}else{
return aa.a1>bb.a1;
}}
node pp[19];
void dfs(int s){
if(s==n+1){
        for(int i=1;i<=n;i++){
            pp[i].b=a[i]*2/shu[i];
        }sort(pp+1,pp+n+1,pan);
        //cout<<2;
//cout<<n;
        for(int i=1;i<=n;i++){
                if(m-pp[i].a1<0)continue;
            m-=pp[i].a1*2/pp[i].b;
        zong+=pp[i].a1;cout<<i<<" "<<pp[i].a1<<endl;
        }if(zong>maxx){
        zong=maxx;
        ji=1;
        }else if(zong==maxx)ji++;
    }else{
    shu[s]=1;
    dfs(s+1);//cout<<2;
    shu[s]=2;
    dfs(s+1);
    }
}


int main(){
     freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){

    cin>>n>>m;
    for(int j=1;j<=5099;j++){
    a[j]=0;}
    for(int j=1;j<=n;j++){
    cin>>a[j];
    }if(c>=1 and c<=5 or c==0){
                    for(int i=1;i<=n;i++){
                        pp[i].a1=a[i];
                    }

                dfs(1);
                cout<<ji<<endl;
            }
    sort(a+1,a+n+1);
    if( c>=10 and c<=12 or c==19 or c==20){
    long long zong=0;
            if(m%2==0){
            zong+=(o(n-1));
       if(n%2==0){
       zong+=(n/2);
       }else{
       zong+=((n+1)/2);}}cout<<zong<<endl;
    }

    if(c>=7 and c<=9 or c==14 or c==15){
        sort(a+1,a+n+1);
        long long zong=1;
        for(int j=1;j<=n;j++){
            if(a[j]*2<=a[n]){
                zong*=2;
                zong%=ct;
            }else{
               // for(int )
            }
        }
    }
    if(c==16){
        cout<<o(n)<<endl;
    }
    if(c==17 ){//cout<<a[1]<<" "<<a[2]<<endl;
            if(a[1]*2>a[2] and a[1]<a[2])
        cout<<o(n)-1<<endl;
        else cout<<o(n)<<endl;
    }
    }
    return 0;
}
