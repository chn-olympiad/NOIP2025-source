#include<bits/stdc++.h>
using namespace std;
int wyycycy,ttttt,n,m,a[114514];
bool flaga=1;
int cmpf(int x,int y){

if(x>y)return x<y;

}
int main(){
freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
cin>>wyycycy>>ttttt;
for(int tttttt=1;tttttt<=ttttt;tttttt++){
cin>>n>>m;
cin>>a[1];
for(int i=2;i<=n;i++){
    cin>>a[i];
if(a[i]!=a[i-1])flaga=0;
}
//cout<<"f"<<" "<<flaga<<endl;
if(flaga==1){//yuan2 jia4 quan2 bu4 xiang1 deng3
int kutar=pow(2,n);
cout<<kutar%998244353<<endl;
continue;
}
else if(m==2){
int ans=pow(2,n);
int mins=0;
sort(a+1,a+1+n);
for(int i=1;i=n;i++){

    for(int j=1;j<=n;j++)
        if(j!=i)
            if(a[i]+a[j]<a[n]){
                ans--;


            }
}
cout<<ans%998244353<<endl;
continue;
}
















































}

return 0;
}
