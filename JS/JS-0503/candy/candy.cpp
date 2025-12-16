#include<bits/stdc++.h>
using namespace std;
long long n=0;
long long mx=0;
long long m=0;
long long x[4*1000005]={ },y[4*1000005]={ };
long long cnt=0;
struct st{
double a;
long long nm;
}av[4*1000005];
int cmp1(st x,st y){
return x.a<y.a;
}
struct f{
long long ct;
long long z;
long long vit;
} c[4*1000005];
int cmp2(f x,f y){
return x.ct<y.ct;
}
long long vis[4*1000005]={ };
int main(){
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
cin>>n>>m;
for(int i=0;i<n;i++){
    cin>>x[i]>>y[i];
    c[i].ct=x[i];
    c[i].z=i;
    av[i].a=(double)(x[i]+y[i])/2;
    av[i].nm=i;
}
sort(av,av+n,cmp1);
sort(c,c+n,cmp2);
while(m-2*av[0].a>=0){
    for(int i=0;i<n&&m-c[i].ct>=0;i++)
        if(c[i].ct<=(double)av[0].a&&av[0].nm!=c[i].z&&c[i].vit!=-1)
        {
            c[i].vit=-1;
            m=m-c[i].ct;
            cnt++;
        }
            m=m-(double)2*av[0].a;
            cnt=cnt+2;

}

 for(int i=n-1;i>=0;i--){
    if(c[i].vit==-1)
       {mx=c[i].ct;
       break;}
 }
 if(m-x[av[0].nm]>=0){
    cnt++;
    m=m-x[av[0].nm];
 }
 if(m-2*av[0].a+mx>=0){
    cnt=cnt+1;
 }
 cout<<cnt;
return 0;
}
