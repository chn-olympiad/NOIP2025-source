#include<iostream>
#include<algorithm>
using namespace std;
long long x[100500]={0};
long long y[100500]={0};
long long ptotal[100500]={0};
long long minimum[100500]={0};
long long sorttotal[100500]={0};
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        minimum[i]=x[i];
        ptotal[i]=x[i]+y[i];
    }
    int miniord=1;
    int ifodd=1;
    for(int i=1;i<=n;i++)if(ptotal[i]<ptotal[miniord])miniord=i;
    sort(minimum+1,minimum+1+n);
    long long money=0;
    int k=1;
    long long cdc=0;
    for(;k<=n;k++){
        if((k>1&&minimum[k]+minimum[k-1]>=ptotal[miniord])||money+minimum[k]>m)break;
        money+=minimum[k];
//        cout<<minimum[k]<<" ";
    }
//    cout<<minimum[k]<<" "<<minimum[k+1]<<endl;
//    cout<<x[miniord]<<" "<<y[miniord]<<endl;
//    cout<<m-money<<endl;
    k--;
    if(minimum[1]*2>=ptotal[miniord]){
        k=0;
        money=0;
    }
    if(k>=n||minimum[k+1]>x[miniord])ifodd=0;
    if(m<minimum[1]){
        cout<<0<<endl;
        return 0;
    }
    long long cdp=(m-money)/ptotal[miniord];
//    cout<<m<<" "<<money<<" "<<ptotal[miniord]<<endl;
    if(cdp==0){
        cout<<k<<endl;
        return 0;
    }
//    cdp--;
    money+=cdp*ptotal[miniord];
    cdc=k+cdp*2;
//    cout<<cdc<<endl;
    if(ifodd==0){
        if(y[miniord]<=x[miniord]){
            if(m-money>=y[miniord]){
                cdc++;
                if(k<n&&m-money>=minimum[k+1])cdc++;
            }
        }
        else{
            if(k<n&&m-money>=minimum[k+1])cdc++;
            else if(minimum[k]>x[miniord]&&(m-money+minimum[k]>=ptotal[miniord]))cdc++;
        }
    }
    else{
        if(y[miniord]<=x[miniord]){
            if(k<n&&m-money>=minimum[k+1])cdc++;
            else if(m-money+minimum[k]>=ptotal[miniord])cdc++;
        }
    }
    cout<<cdc<<endl;
    return 0;
}
/*
2 10
4 1
3 3
*/
