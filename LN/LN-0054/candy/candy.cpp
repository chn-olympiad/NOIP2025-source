#include<iostream>
#include<cstdio>
using namespace std;
int n,m,m1;
int sum,sum1;;
int a,b;
struct candy{
    int x;
    int y;
    int num;
    int all;
}pay[100001];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    m1=m;
    for(int i=1;i<=n;i++){
        cin>>pay[i].x>>pay[i].y;
        pay[i].all=pay[i].x+pay[i].y;
        pay[i].num=1;
    }
    while(m>=0){
          int minxy=1000000000;
          for(int i=1;i<=n;i++){
            if(pay[i].num==1&&pay[i].x<=minxy){
                minxy=pay[i].x;
                a=i;
            }
            else if(pay[i].num==2&&pay[i].y<=minxy){
                minxy=pay[i].y;
                a=i;
            }
          }
          m=m-minxy;
          if(pay[a].num==1){
            pay[a].num=2;
          }
          else if(pay[a].num==2){
            pay[a].num=1;
          }
          sum++;
    }
    int minall=2000000000;
    for(int i=1;i<=n;i++){
        if(pay[i].all<=minall){
            minall=pay[i].all;
            b=i;
        }
    }
    sum1=m1/minall;
    sum1=sum1*2;
    int c=m1%minall;
    if(c-pay[n].x>=0){
        sum1+=1;
    }
    if(sum1>=sum-1){
        cout<<sum1;
    }
    else{
        cout<<sum-1;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
//!noip@Nov29,2025:dream
