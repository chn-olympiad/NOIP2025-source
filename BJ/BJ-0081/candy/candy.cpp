#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long x[100099],y[100099],xy[100099];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;

    for(int i=1;i<=n;i++){
    cin>>x[i]>>y[i];
    xy[i]=x[i]+y[i];
    }
    //cout<<0;
    sort(x+1,x+n+1);
   // sort(y+1,y+n+1);
    sort(xy+1,xy+n+1);
    long long zong=0,pan=0;
    for(int i=1;i<=n;i++){
    if(x[i]+x[i-1]>xy[1]){
    pan=i-2;
    break;}


    }
    for(int i=1;i<=pan;i++){
            if(m-x[i]<0){
                    cout<<i-1;
            return 0;}


        m-=x[i];

    }//cout<<m;

    long long h=m/xy[1];
    //cout<<0;
   // cout<<h;
    if(m-(xy[1]*h)>=x[pan+1] and pan<=n-1){
        pan++;
    }
    pan+=(h*2);
    cout<<pan;

    return 0;
}
